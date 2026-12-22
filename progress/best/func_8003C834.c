struct Mode;
typedef struct {
    u8 p0[4];
    void (*f4)(struct Mode *);
    void (*f8)(struct Mode *, void *);
    void (*fC)(struct Mode *, void *);
    u8 p10[0x14];
    s32 (*f24)(struct Mode *, void *);
} ModeVT;
typedef struct Mode {
    ModeVT *vt;
    u8 p4[0x58];
    u16 x5C;
    s16 x5E;
    u16 x60;
} Mode;
typedef struct {
    u8 p0[8];
    void *x8;
    void *xC;
    u8 p10[0x838 - 0x10];
    u16 x838;
} Ctx;
typedef struct {
    u8 p0[0xA];
    s16 xA;
    u8 pC[0x28 - 0xC];
    s16 x28;
    s16 x2A;
} Spr;
typedef struct {
    u8 p0[0x18];
    Ctx *x18;
    u8 p1C[0x34 - 0x1C];
    Spr *x34;
    Spr *x38;
    Spr *x3C;
    s32 x40;
    s32 x44;
    s16 x48;
    u16 x4A;
    u16 x4C;
    u16 x4E;
    s16 x50;
    s16 x52;
    s16 x54;
    s16 x56;
} O;
extern u8 D_800F1A60[];
extern s32 D_800EF348;
extern u8 D_8007F210[];
extern s16 D_8007F498;
extern Mode *(*D_8007F228[])(Ctx *, s32, s32);
extern s16 D_800EE248[];
extern u8 *D_8007F258[][12][3];
extern s32 D_800EE134;
extern s16 D_800AF1C6;
extern s16 D_800AF1C8;
extern s16 D_800AF200;
extern s16 D_800AF202;
extern s16 D_8007BA98;
s32 func_80065F60(u8 *);
s32 func_80065E6C(s32, u8 *);
void func_80052CE4(s32);
void func_80065FE0(s32);
void func_80065E00(s32);
void func_8000430C(Spr *, s32, u8 *);
void func_80065BC0(void *, void *);
void func_80065C38(void *, void *);
void func_8005ACF8(void);
Mode *func_8003F530(Ctx *);
s32 func_8003FDE4(Mode *, O *);
void *func_8004F0F0(Ctx *);
void func_800505D8(void *);
void func_8004F450(void *);
s32 func_80004E4C(Ctx *, s32);
s32 func_800512C4(s32, s16, s32);
s32 func_8005A734(s32);
void func_8005AF84(s16 *, s32);
void func_8005CDC4(s32);
void func_8005B028(s16 *, s32);
void func_8005A9DC(s32);
void func_80062CF4(void);
void func_8003F718(Mode *);

#define LAYOUT(o)                \
    (o)->x38->x28 = 0x3D;        \
    (o)->x38->xA = 0x62;         \
    (o)->x3C->x28 = 0x75;        \
    (o)->x3C->xA = 0x62;         \
    (o)->x34->x28 = 0x80;        \
    (o)->x34->x2A = 0x4C;        \
    D_800EE248[1] = 0x78;

s32 func_8003C834(O *o) {
    s32 h[4];
    s16 rect[4];
    s32 busy[3];
    u32 i;
    s32 j;
    s32 done;
    Mode *m;
    void *p;
    s32 n;
    s32 k;
    s32 r;
    s32 s;
    s32 c;

    h[0] = func_80065F60(D_800F1A60);
    while (func_80065E6C(h[0], D_800F1A60) != 0) {
        func_80052CE4(D_800EF348);
    }
    func_80065FE0(h[0]);
    func_80065E00(h[0]);
    o->x40 = o->x44 = 0xFFFF;
    o->x50 = o->x52 = 0;
    o->x4C = o->x18->x838;
    func_8000430C(o->x34, 3, D_8007F210);
    o->x48 = 1;
    do {
        i = 0;
        o->x48 = 1;
        o->x54 = o->x56 = 0;
        while (o->x48 != 3) {
            if (i != 0) {
                o->x48 = 2;
                D_8007F498 = 1;
            } else {
                o->x48 = 1;
            }
            done = 0;
            m = D_8007F228[i](o->x18, o->x54, o->x56);
            m->vt->f8(m, o);
            func_80065BC0(o->x18->x8, o);
            func_80065BC0(o->x18->xC, o);
            LAYOUT(o);
            h[0] = h[1] = h[2] = 0;
            j = 0;
            if (D_8007F258[o->x54][i][0] != 0) {
                h[0] = func_80065F60(D_8007F258[o->x54][i][0]);
                busy[j] = -1;
            } else {
                busy[j] = 0;
            }
            do {
                do { if (busy[j] != 0) {
                    if ((busy[j] = func_80065E6C(h[j], D_8007F258[o->x54][i][j])) == 0) {
                        if (++j < 3 && D_8007F258[o->x54][i][j] != 0) {
                            h[j] = func_80065F60(D_8007F258[o->x54][i][j]);
                            busy[j] = -1;
                        } else {
                            j--;
                        }
                    }
                } } while (0);
                if (done == 0) {
                    done = m->vt->f24(m, o);
                }
            } while ((done == 0 || busy[j] != 0) && o->x48 != 3);
            func_8005ACF8();
            for (c = 0; c < 3; c++) {
                if (h[c] != 0) {
                    if (o->x48 != 3) {
                        func_80065FE0(h[c]);
                    }
                    func_80065E00(h[c]);
                }
            }
            func_80065C38(o->x18->xC, o);
            func_80065C38(o->x18->x8, o);
            m->vt->fC(m, o);
            i++;
            m->vt->f4(m);
            if (i >= 12) {
                i = 0;
            }
        }
        LAYOUT(o);
        func_80065BC0(o->x18->x8, o);
        func_80065BC0(o->x18->xC, o);
        h[0] = func_80065F60(D_800F1A60);
        while (func_80065E6C(h[0], D_800F1A60) != 0) {
            func_80052CE4(D_800EF348);
        }
        func_80065FE0(h[0]);
        func_80065E00(h[0]);
        m = func_8003F530(o->x18);
        func_80065BC0(m, o);
        while (func_8003FDE4(m, o) == 2) {
            n = 0;
            p = func_8004F0F0(o->x18);
            func_80065BC0(p, o);
            func_800505D8(p);
            func_80065C38(p, o);
            func_8004F450(p);
            D_800AF1C8 = 0;
            do {
                k = n;
                do {
                    if (D_800AF1C6 == 1) {
                        func_800512C4(D_800EE134, 0x12, -1);
                    }
                    if (D_800AF1C6 == -1) {
                        func_800512C4(D_800EE134, 0x13, -1);
                    }
                    r = func_80004E4C(o->x18, k);
                    if (r != -2) {
                        if (r >= 0) {
                            k = 2;
                        } else {
                            s = func_8005A734(0x20000);
                            rect[0] = 0x140;
                            rect[1] = 0x100;
                            rect[2] = 0x100;
                            rect[3] = 0x100;
                            func_8005AF84(rect, s);
                            func_8005CDC4(0);
                            r = func_800512C4(D_800EE134, -r, -1);
                            func_8005B028(rect, s);
                            func_8005CDC4(0);
                            func_8005A9DC(s);
                            if (r != 0) {
                                k = -1;
                            } else {
                                k = 2;
                            }
                        }
                    } else {
                        n++;
                    }
                } while (++k < 2);
                if (n != 2 || D_800AF202 == 0 || func_800512C4(D_800EE134, 0x11, -1) != 0) {
                    break;
                }
                n = 0;
            } while (1);
            if (D_800AF1C8 != 0 && D_800AF200 != 0 && D_800AF202 != 0) {
                func_800512C4(D_800EE134, 0x10, -1);
            }
            func_80062CF4();
        }
        r = m->x5E;
        if (r >= 0) {
            o->x4A = m->x5C;
            o->x4E = m->x60;
            o->x48 = 0;
        }
        func_80065C38(o->x18->xC, o);
        func_80065C38(o->x18->x8, o);
        func_80065C38(m, o);
        func_8003F718(m);
    } while (o->x48 != 0);
    D_8007BA98 = 0;
    return r;
}
