#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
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
extern u32 spriteSheetBase[];
extern s32 D_800B00F0;
extern s32 slotStatus[16];
extern OSPfsState memCardFiles[16];
extern u16 *fbDrawPtr;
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
void unpackFontGlyphs(void *dst);
void drawText(u8 *str, s32 len, u16 fg, u16 bg);
void drawGlyph(s32 c, u16 fg, u16 bg);
void formatBlocks(u16 n, u8 *out);
void drawMemCardRow(s32 kind, s32 idx, u16 fg, u16 fg2, u16 bg);

/* Memory card manager screen: shows the card's free blocks and save files, lets the player
 * delete files, and returns a result code for the caller. */
s32 func_8006391C(OSMesgQueue *siMq, OSMesgQueue *viMq) {
    OSContPad pads[4];
    OSPfs pfs;
    OSMesg msg;
    s32 maxFiles;
    s32 filesUsed;
    s32 freeBytes;
    s32 cardOk;
    s32 mode;
    s32 pakStatus;
    s32 i;
    u32 n;
    u16 pressed;
    u16 lastButtons;
    u16 repeats;
    u16 holdFrames;
    s32 selSlot;
    s32 blinkFrame;
    s32 prevSelSlot;
    s32 prevMode;
    s32 rowColor;
    u16 blinkColor;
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
            mode = osPfsInitPak(siMq, &pfs, i);
            if (mode == 0 || mode == 10) {
                D_800B00F0 = i;
                break;
            }
        }
    }
    if (D_800B00F0 == -1) {
        return 0;
    }
    lastButtons = pads[D_800B00F0].button;
    unpackFontGlyphs((void *)0x80200000);
    for (i = 0; i < 0x96000 / sizeof(u32); i++) {
        ((u32 *)0x80300000)[i] = 0;
    }
    osViSwapBuffer((void *)0x80300000);
    osViBlack(0);
    if (mode == 10) {
        fbDrawPtr = (u16 *)0x8032BD40;
        drawText(D_80003054, 0x14, 0xF801, 0x52BF);
        fbDrawPtr = (u16 *)0x80351500;
        drawText(D_8000306C, 0x18, 0x52BF, 0x52BF);
        fbDrawPtr = (u16 *)0x803578C0;
        drawText(D_80003088, 0x16, 0x52BF, 0x52BF);
        fbDrawPtr = (u16 *)0x8036A520;
        drawText(D_800030A0, 0x16, 0x52BF, 0x52BF);
        fbDrawPtr = (u16 *)0x80370870;
        drawText(D_800030B8, 0x20, 0x52BF, 0x52BF);
        fbDrawPtr = (u16 *)0x8035DC80;
        drawText(D_800030DC, 0x15, 0x52BF, 0x52BF);
        osWritebackDCacheAll();
        osRecvMesg(viMq, &msg, 1);
        do {
            osContStartReadData(siMq);
            osRecvMesg(siMq, &msg, 1);
            osContGetReadData(pads);
            if (pads[D_800B00F0].button == 0x30) {
                osPfsRepairId(&pfs);
            }
            if (!(lastButtons & 0x1000) && (pads[D_800B00F0].button & 0x1000)) {
                return 2;
            }
            pakStatus = osPfsInitPak(siMq, &pfs, D_800B00F0);
            lastButtons = pads[D_800B00F0].button;
        } while (pakStatus != 0);
    }
    if (osPfsNumFiles(&pfs, &maxFiles, &filesUsed) != 0) {
        return 0;
    }
    for (i = 0; i < 16; i++) {
        slotStatus[i] = osPfsFileState(&pfs, i, &memCardFiles[i]);
    }
    if (osPfsFreeBlocks(&pfs, &freeBytes) != 0) {
        return 0;
    }
    {
    u8 digits[8];

    cardOk = 1;
    freeBytes >>= 8;
redraw:
    for (i = 0; i < 0x96000 / sizeof(u32); i++) {
        ((u32 *)0x80300000)[i] = 0;
    }
    if (cardOk != 0) {
        if (cardOk == 1) {
            fbDrawPtr = (u16 *)0x8030B4C0;
            drawText(D_800030F4, 0x13, 0x52BF, 1);
            fbDrawPtr = (u16 *)0x8030B790;
            drawText(D_80003108, 4, 0x52BF, 1);
            drawGlyph(0x12, 0x52BF, 1);
            drawGlyph(0x3C, 0x52BF, 1);
            drawGlyph(0x10, 0x52BF, 1);
            fbDrawPtr = (u16 *)0x803140C0;
            drawText(D_80003110, 0x17, 0xFFFF, 1);
            fbDrawPtr = (u16 *)0x8037FA24;
            drawText(D_80003128, 9, 0xFFFF, 1);
            formatBlocks(freeBytes, digits);
            fbDrawPtr = (u16 *)0x8037FB2C;
            {
                s32 y, x;

                for (y = 0; y < 16; y++) {
                    for (x = 0; x < 48; x++) {
                        ((u16 *)0x8037FB2C)[y * 640 + x] = 0;
                    }
                }
            }
            drawText(digits, 3, 0xFFFF, 1);
            for (i = 0; i < 17; i++) {
                drawMemCardRow(0, i, 0xFFFF, 1, 1);
            }
        }
    } else {
        fbDrawPtr = (u16 *)0x8033E940;
        drawText(D_80003134, 0x10, 0x52BF, 0x52BF);
        filesUsed = 0;
    }
    holdFrames = 0;
    osWritebackDCacheAll();
    osRecvMesg(viMq, &msg, 1);
    repeats = holdFrames;
    selSlot = 16;
    pressed = 0x400;
    blinkFrame = 0;
    mode = blinkFrame;
    for (;;) {
        prevSelSlot = selSlot;
        prevMode = mode;
        switch (mode) {
            case 0:
                if (pressed & 0x8000) {
                    if (selSlot == 16) {
                        if (cardOk == 0) {
                            return 1;
                        }
                        return 3;
                    }
                    for (i = 0; i < 17; i++) {
                        drawMemCardRow(0, i, 0x843, 1, 1);
                    }
                    mode = 2;
                } else if ((pressed | repeats) & 0x800) {
                    selSlot--;
                    while (slotStatus[selSlot] != 0 && selSlot >= 0) {
                        selSlot--;
                    }
                    if (selSlot == -1) {
                        selSlot = 16;
                    }
                } else if ((pressed | repeats) & 0x400) {
                next:
                    if (selSlot == 16) {
                        selSlot = -1;
                    }
                    selSlot++;
                    while (slotStatus[selSlot] != 0 && selSlot < 16) {
                        selSlot++;
                    }
                } else if (pressed & 0x4000) {
                    selSlot = 16;
                }
                break;
            case 1:
                if (pressed & 0x400) {
                    mode = 2;
                }
                if (pressed & 0x4000) {
                    mode = 0;
                }
                if (pressed & 0x8000) {
                    if (osPfsDeleteFile(&pfs, memCardFiles[selSlot].company_code, memCardFiles[selSlot].game_code,
                                        (u8 *)memCardFiles[selSlot].game_name, (u8 *)memCardFiles[selSlot].ext_name) != 0) {
                        cardOk = 0;
                        goto redraw;
                    }
                    drawMemCardRow(1, selSlot, 1, 1, 1);
                    drawMemCardRow(2, selSlot, 1, 1, 1);
                    mode = 0;
                    slotStatus[selSlot] = -1;
                    freeBytes += (u8)((memCardFiles[selSlot].file_size + 0xFF) >> 8);
                    formatBlocks(freeBytes, digits);
                    fbDrawPtr = (u16 *)0x8037FB2C;
                    {
                        s32 y, x;

                        for (y = 0; y < 16; y++) {
                            for (x = 0; x < 48; x++) {
                                ((u16 *)0x8037FB2C)[y * 640 + x] = 0;
                            }
                        }
                    }
                    drawText(digits, 3, 0xFFFF, 1);
                    goto next;
                }
                break;
            case 2:
                if (pressed & 0x800) {
                    mode = 1;
                }
                if (pressed & 0xC000) {
                    mode = 0;
                }
                break;
        }
        if (filesUsed == 0) {
            selSlot = 16;
        }
        if (mode != prevMode) {
            rowColor = 0xFFFF;
            if (mode == 0) {
                for (i = 0; i < 17; i++) {
                    drawMemCardRow(0, i, 0xFFFF, 1, 1);
                }
                rowColor = 1;
            }
            drawMemCardRow(1, prevSelSlot, 0xFFFF, rowColor, 1);
            drawMemCardRow(2, prevSelSlot, 0xFFFF, rowColor, 1);
            blinkFrame = 0;
        } else if (selSlot != prevSelSlot) {
            drawMemCardRow(0, prevSelSlot, 0xFFFF, 1, 1);
            blinkFrame = 0;
        }
        blinkColor = D_800B0110[blinkFrame / 3];
        drawMemCardRow(mode, selSlot, blinkColor, blinkColor, blinkColor);
        blinkFrame++;
        if (blinkFrame == 30) {
            blinkFrame = 0;
        }
        osContStartReadData(siMq);
        osWritebackDCacheAll();
        osRecvMesg(viMq, &msg, 1);
        osRecvMesg(siMq, &msg, 1);
        pressed = pads[D_800B00F0].button;
        osContGetReadData(pads);
        repeats = pads[D_800B00F0].button & pressed;
        if (repeats != 0) {
            holdFrames++;
            if ((holdFrames >> 5) == 0 || (holdFrames & 7) != 0) {
                repeats = 0;
            }
        } else {
            holdFrames = 0;
        }
        pressed = pads[D_800B00F0].button & (pads[D_800B00F0].button ^ pressed);
    }
    }
}

