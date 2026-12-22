#include "common_local_source_201863462979.h"

typedef struct VObjA VObjA;
typedef struct {
    u8 pad[8];
    void (*f8)(void *, s32);
    u8 padC[8];
    void (*f14)(void *, void *);
    u8 pad18[8];
    void (*f20)(void *);
    void (*f24)(void *, s32);
} VTA;
struct VObjA {
    VTA *vt;
};
typedef struct {
    u8 pad[0x54];
    s16 x54;
} CamA;
typedef struct {
    u8 pad[0x40];
    s16 x40;
    u8 pad42[6];
    u16 x48;
    u8 pad4A[0x2A];
    CamA *x74;
    s16 x78;
    u8 pad7A[0x16];
    VObjA *x90;
} ActA;
typedef struct {
    VTA *vt;
    u8 pad4[0x1C];
    ActA *x20;
    u8 pad24[4];
    s16 x28;
    u16 x2A;
    u8 pad2C[0x68];
    s32 x94;
    u8 pad98[0x56];
    s16 xEE;
    u8 padF0[0xBE];
    s16 x1AE;
} BrdA;
typedef struct {
    VTA *vt;
    u8 pad4[0x80];
    s32 x84;
    u8 pad88[0x16];
    s16 x9E;
    u8 padA0[0xC];
    s32 xAC;
    u8 padB0[0x7A4];
    s16 x854;
} GmA;
typedef struct {
    u8 pad[0x2C];
    s32 x2C;
} NumA;
typedef struct {
    u8 pad[0x34];
    s16 x34;
} ChrA;
typedef struct {
    u8 pad[0x14];
    s16 x14;
    s16 x16;
} SprA;
typedef struct {
    u8 pad0[4];
    u32 x4;
    u8 pad8[0x10];
    GmA *x18;
    u8 pad1C[4];
    s32 x20;
    s32 x24;
    BrdA *x28;
    u8 pad2C[4];
    ActA *x30;
    u8 pad34[4];
    VObjA *x38;
    u8 pad3C[4];
    SprA *x40;
    u8 pad44[0x14];
    s32 x58;
    s16 x5C;
    s16 x5E;
    u8 pad60[0xC];
    s16 x6C;
    s16 x6E;
    u8 pad70[0x3C];
    s16 xAC;
    s16 xAE;
    s16 xB0;
    s16 xB2;
    s16 xB4;
    s16 xB6;
    u8 padB8[0x1C];
    s16 xD4;
    s16 xD6;
    s16 xD8;
    u8 padDA[2];
    NumA *xDC;
    u8 padE0[8];
    ChrA *xE8;
    u8 padEC[4];
    s16 xF0;
    s16 xF2;
    s32 xF4;
    u8 padF8[0x28];
    s16 x120;
} ObjA;

extern s16 D_8007BA9A;
extern s16 D_8007C958[];
s32 func_8005CACC(void);
void func_80034518(ChrA *, s32);
void func_800344EC(ChrA *, void *);
void func_80010F58(ObjA *, s32);
void func_80029834(BrdA *);
void func_80015ED0(ActA *, void *);
void func_80068218(s32, s32, s32);
void *func_80055510(GmA *);
void func_8005558C(void *);
void func_80065B80(void *);

void func_80010A98(ObjA *o, void *c) {
    BrdA *b;
    s32 t;
    s32 n;
    void *p;

    if (D_8007BA9A == 0) {
        o->x4++;
        if (o->xE8->x34 == 0) {
            func_80034518(o->xE8, func_8005CACC() % 6);
        }
        func_800344EC(o->xE8, c);
    }
    o->x28->vt->f14(o->x28, c);
    if (D_8007BA9A == 0) {
        if (!(o->x28->x20->x48 & 0x20) && o->x28->xEE == 0) {
            o->xF4 += (o->xF4 <= 0x57E3E);
        }
        if (o->x28->x2A & 0x2000) {
            o->x28->xEE = 6;
        }
        t = o->x28->xEE;
        if (t == 1) {
            func_80010F58(o, 0);
            o->x30->x74->x54 = 0;
            o->x28->x28 = 0;
            o->x28->x20->x48 |= 0x20;
            o->x28->x20->x40 = t;
            o->x28->xEE = 2;
            o->xD4++;
            o->xDC->x2C = ++o->xD8;
            func_80034518(o->xE8, 6);
            o->x28->x20->x90->vt->f24(o->x28->x20->x90, 8);
        }
        if (o->x28->xEE == 7) {
            b = o->x28;
            b->x1AE = (b->x1AE == 0x4F) ? 0 : b->x1AE + 1;
            if (o->x28->x1AE + 1 >= 11 && o->x18->x854 < o->x28->x1AE + 1) {
                o->x18->x854 = o->x28->x1AE + 1;
            }
        } else {
            if (o->x28->x2A & 0x200) {
                o->x28->x2A = 8;
                goto skip;
            }
            if (!(o->x28->x2A & 2)) {
                goto skip;
            }
            o->xD6 = 0;
            o->xD4 = 0;
            o->x28->x20->x78 = func_8005CACC();
            o->x28->x94 = func_8005CACC();
            o->x18->vt->f8(o->x18, 0xB);
        }
        func_80029834(o->x28);
        func_80015ED0(o->x28->x20, c);
        o->x28->xEE = 0;
        o->x28->x2A |= 8;
        o->x28->x20->x90->vt->f24(o->x28->x20->x90, 0);
    skip:
        if (o->x28->x2A & 8) {
            o->x5C = 10;
            o->x6E = 0;
            o->x5E = 0;
            o->x58 = 0;
            o->x6C = 0;
            o->x120 = 0;
            o->xB6 = 0;
            o->xF4 = 0;
            o->xF0 = 0;
            o->xB4 = 0;
            o->xB2 = 0;
            o->xB0 = 0;
            o->xAE = 0;
            o->xAC = 0;
            o->x24 = 0xFFFF;
            o->x20 = 0xFFFF;
            o->x28->x20->x78 = func_8005CACC();
            o->x28->x94 = func_8005CACC();
            func_80034518(o->xE8, 0);
            if (o->x18->x9E == 0) {
                o->x30->x74->x54 = 1;
            }
            func_80068218(o->x18->x84, D_8007C958[func_8005CACC() % 5], 1);
            o->x38->vt->f20(o->x38);
            o->x28->x2A = 0;
            o->x30->x48 |= 0x20;
            o->x30->x90->vt->f24(o->x30->x90, 1);
        }
        if (o->x4 % 6 == 0) {
            o->x40->x14++;
            o->x40->x16 += 0;
        }
        o->x38->vt->f14(o->x38, c);
    } else if (o->x18->xAC != -1) {
        if (--o->xF2 == 0) {
            p = func_80055510(o->x18);
            func_8005558C(p);
            func_80065B80(p);
        }
    }
}
