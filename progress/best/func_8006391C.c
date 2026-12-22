typedef void *OSMesg;
typedef struct { u8 data[0x18]; } OSMesgQueue;
typedef struct { u8 data[0x68]; } OSPfs;

typedef struct {
    u16 button;
    s8 stick_x;
    s8 stick_y;
    u8 errno;
} OSContPad;

typedef struct {
    u32 file_size;
    u32 game_code;
    u16 company_code;
    char ext_name[4];
    char game_name[16];
} OSPfsState;

extern u16 D_800AF1C0;
extern u32 D_80300000[];
extern u32 D_80300000[];
extern s32 D_800B00F0;
extern s32 D_800F14B0[16];
extern OSPfsState D_800F5D70[16];
extern u16 *D_800F3D60;
extern u16 D_800B0110[];
extern u8 D_80003054[];
extern u8 D_8000306C[];
extern u8 D_80003088[];
extern u8 D_800030A0[];
extern u8 D_800030B8[];
extern u8 D_800030DC[];
extern u8 D_800030F4[];
extern u8 D_80003108[];
extern u8 D_80003110[];
extern u8 D_80003128[];
extern u8 D_80003134[];

s32 osContStartReadData(OSMesgQueue *mq);
void osContGetReadData(OSContPad *data);
s32 osRecvMesg(OSMesgQueue *mq, OSMesg *msg, s32 flag);
s32 osPfsInitPak(OSMesgQueue *mq, OSPfs *pfs, s32 channel);
s32 osPfsRepairId(OSPfs *pfs);
s32 osPfsNumFiles(OSPfs *pfs, s32 *max_files, s32 *files_used);
s32 osPfsFileState(OSPfs *pfs, s32 file_no, OSPfsState *state);
s32 osPfsFreeBlocks(OSPfs *pfs, s32 *bytes_not_used);
s32 osPfsDeleteFile(OSPfs *pfs, u16 company_code, u32 game_code, u8 *game_name, u8 *ext_name);
void osWritebackDCacheAll(void);
void osViSwapBuffer(void *frameBufPtr);
void osViBlack(u8 active);
void func_80064350(void *dst);
void func_80064598(u8 *str, s32 len, u16 fg, u16 bg);
void func_80064500(s32 c, u16 fg, u16 bg);
void func_8006444C(u16 n, u8 *out);
void func_800635B0(s32 kind, s32 idx, u16 fg, u16 fg2, u16 bg);

s32 func_8006391C(OSMesgQueue *siMq, OSMesgQueue *viMq) {
    OSContPad pads[4];
    OSPfs pfs;
    OSMesg msg;
    s32 maxFiles;
    s32 filesUsed;
    s32 freeBytes;
    s32 ok;
    s32 ret;
    s32 err;
    s32 i;
    u32 n;
    u16 btn;
    u16 last;
    u16 rep;
    u16 hold;
    s32 sel;
    s32 blink;
    s32 prevSel;
    s32 prevMode;
    s32 c;
    u16 v;
    OSPfsState *st;

    osContStartReadData(siMq);
    osRecvMesg(siMq, &msg, 1);
    osContGetReadData(pads);
    if (!(D_800AF1C0 & 1)) {
        return 0;
    }
    osContStartReadData(siMq);
    osRecvMesg(siMq, &msg, 1);
    osContGetReadData(pads);
    D_800B00F0 = -1;
    for (i = 0; i < 2; i++) {
        if (pads[i].button & 0x1000) {
            ret = osPfsInitPak(siMq, &pfs, i);
            if (ret == 0 || ret == 10) {
                D_800B00F0 = i;
                break;
            }
        }
    }
    if (D_800B00F0 == -1) {
        return 0;
    }
    last = pads[D_800B00F0].button;
    func_80064350((void *)0x80200000);
    for (i = 0; i < 0x96000 / sizeof(u32); i++) {
        D_80300000[i] = 0;
    }
    osViSwapBuffer((void *)0x80300000);
    osViBlack(0);
    if (ret == 10) {
        D_800F3D60 = (u16 *)0x8032BD40;
        func_80064598(D_80003054, 0x14, 0xF801, 0x52BF);
        D_800F3D60 = (u16 *)0x80351500;
        func_80064598(D_8000306C, 0x18, 0x52BF, 0x52BF);
        D_800F3D60 = (u16 *)0x803578C0;
        func_80064598(D_80003088, 0x16, 0x52BF, 0x52BF);
        D_800F3D60 = (u16 *)0x8036A520;
        func_80064598(D_800030A0, 0x16, 0x52BF, 0x52BF);
        D_800F3D60 = (u16 *)0x80370870;
        func_80064598(D_800030B8, 0x20, 0x52BF, 0x52BF);
        D_800F3D60 = (u16 *)0x8035DC80;
        func_80064598(D_800030DC, 0x15, 0x52BF, 0x52BF);
        osWritebackDCacheAll();
        osRecvMesg(viMq, &msg, 1);
        do {
            osContStartReadData(siMq);
            osRecvMesg(siMq, &msg, 1);
            osContGetReadData(pads);
            if (pads[D_800B00F0].button == 0x30) {
                osPfsRepairId(&pfs);
            }
            if (!(last & 0x1000) && (pads[D_800B00F0].button & 0x1000)) {
                return 2;
            }
            err = osPfsInitPak(siMq, &pfs, D_800B00F0);
            last = pads[D_800B00F0].button;
        } while (err != 0);
    }
    if (osPfsNumFiles(&pfs, &maxFiles, &filesUsed) != 0) {
        return 0;
    }
    for (i = 0; i < 16; i++) {
        D_800F14B0[i] = osPfsFileState(&pfs, i, &D_800F5D70[i]);
    }
    if (osPfsFreeBlocks(&pfs, &freeBytes) != 0) {
        return 0;
    }
    {
    u8 digits[8];

    ok = 1;
    freeBytes >>= 8;
redraw:
    for (i = 0; i < 0x96000 / sizeof(u32); i++) {
        D_80300000[i] = 0;
    }
    if (ok != 0) {
        if (ok == 1) {
            D_800F3D60 = (u16 *)0x8030B4C0;
            func_80064598(D_800030F4, 0x13, 0x52BF, 1);
            D_800F3D60 = (u16 *)0x8030B790;
            func_80064598(D_80003108, 4, 0x52BF, 1);
            func_80064500(0x12, 0x52BF, 1);
            func_80064500(0x3C, 0x52BF, 1);
            func_80064500(0x10, 0x52BF, 1);
            D_800F3D60 = (u16 *)0x803140C0;
            func_80064598(D_80003110, 0x17, 0xFFFF, 1);
            D_800F3D60 = (u16 *)0x8037FA24;
            func_80064598(D_80003128, 9, 0xFFFF, 1);
            func_8006444C(freeBytes, digits);
            D_800F3D60 = (u16 *)0x8037FB2C;
            {
                s32 y, x;

                for (y = 0; y < 16; y++) {
                    for (x = 0; x < 48; x++) {
                        ((u16 *)0x8037FB2C)[y * 640 + x] = 0;
                    }
                }
            }
            func_80064598(digits, 3, 0xFFFF, 1);
            for (i = 0; i < 17; i++) {
                func_800635B0(0, i, 0xFFFF, 1, 1);
            }
        }
    } else {
        D_800F3D60 = (u16 *)0x8033E940;
        func_80064598(D_80003134, 0x10, 0x52BF, 0x52BF);
        filesUsed = 0;
    }
    hold = 0;
    osWritebackDCacheAll();
    osRecvMesg(viMq, &msg, 1);
    rep = hold;
    sel = 16;
    btn = 0x400;
    blink = 0;
    ret = blink;
    for (;;) {
        prevSel = sel;
        prevMode = ret;
        switch (ret) {
            case 0:
                if (btn & 0x8000) {
                    if (sel == 16) {
                        if (ok == 0) {
                            return 1;
                        }
                        return 3;
                    }
                    for (i = 0; i < 17; i++) {
                        func_800635B0(0, i, 0x843, 1, 1);
                    }
                    ret = 2;
                } else if ((btn | rep) & 0x800) {
                    sel--;
                    while (D_800F14B0[sel] != 0 && sel >= 0) {
                        sel--;
                    }
                    if (sel == -1) {
                        sel = 16;
                    }
                } else if ((btn | rep) & 0x400) {
                next:
                    if (sel == 16) {
                        sel = -1;
                    }
                    sel++;
                    while (D_800F14B0[sel] != 0 && sel < 16) {
                        sel++;
                    }
                } else if (btn & 0x4000) {
                    sel = 16;
                }
                break;
            case 1:
                if (btn & 0x400) {
                    ret = 2;
                }
                if (btn & 0x4000) {
                    ret = 0;
                }
                if (btn & 0x8000) {
                    if (osPfsDeleteFile(&pfs, D_800F5D70[sel].company_code, D_800F5D70[sel].game_code,
                                        (u8 *)D_800F5D70[sel].game_name, (u8 *)D_800F5D70[sel].ext_name) != 0) {
                        ok = 0;
                        goto redraw;
                    }
                    func_800635B0(1, sel, 1, 1, 1);
                    func_800635B0(2, sel, 1, 1, 1);
                    ret = 0;
                    D_800F14B0[sel] = -1;
                    freeBytes += (u8)((D_800F5D70[sel].file_size + 0xFF) >> 8);
                    func_8006444C(freeBytes, digits);
                    D_800F3D60 = (u16 *)0x8037FB2C;
                    {
                        s32 y, x;

                        for (y = 0; y < 16; y++) {
                            for (x = 0; x < 48; x++) {
                                ((u16 *)0x8037FB2C)[y * 640 + x] = 0;
                            }
                        }
                    }
                    func_80064598(digits, 3, 0xFFFF, 1);
                    goto next;
                }
                break;
            case 2:
                if (btn & 0x800) {
                    ret = 1;
                }
                if (btn & 0xC000) {
                    ret = 0;
                }
                break;
        }
        if (filesUsed == 0) {
            sel = 16;
        }
        if (ret != prevMode) {
            c = 0xFFFF;
            if (ret == 0) {
                for (i = 0; i < 17; i++) {
                    func_800635B0(0, i, 0xFFFF, 1, 1);
                }
                c = 1;
            }
            func_800635B0(1, prevSel, 0xFFFF, c, 1);
            func_800635B0(2, prevSel, 0xFFFF, c, 1);
            blink = 0;
        } else if (sel != prevSel) {
            func_800635B0(0, prevSel, 0xFFFF, 1, 1);
            blink = 0;
        }
        v = D_800B0110[blink / 3];
        func_800635B0(ret, sel, v, v, v);
        blink++;
        if (blink == 30) {
            blink = 0;
        }
        osContStartReadData(siMq);
        osWritebackDCacheAll();
        osRecvMesg(viMq, &msg, 1);
        osRecvMesg(siMq, &msg, 1);
        btn = pads[D_800B00F0].button;
        osContGetReadData(pads);
        rep = pads[D_800B00F0].button & btn;
        if (rep != 0) {
            hold++;
            if ((hold >> 5) == 0 || (hold & 7) != 0) {
                rep = 0;
            }
        } else {
            hold = 0;
        }
        btn = pads[D_800B00F0].button & (pads[D_800B00F0].button ^ btn);
    }
    }
}
