#include "common_local_source_201863463547.h"

typedef struct { u8 p0[0xC]; s16 xC, xE; u8 p10[4]; s16 x14, x16; } Lyr;
typedef struct { u8 p0[8]; s16 x8, xA; u8 pC[0x1C]; s16 x28, x2A; } Spr;
typedef struct { u8 p0[0x28]; s16 x28, x2A; u8 p2C[0x14]; Lyr *x40; Lyr *x44; u8 p48[8]; s16 x50, x52, x54; } Win;
typedef struct { u8 p0[0x58]; s16 x58; u8 p5A[0x7E2]; s16 x83C; } Snd;
typedef struct {
    s32 x0;
    s32 x4;
    u8 p8[0x10];
    Snd *x18;
    u8 p1C[0xC];
    s16 state;
    u8 p2A[2];
    Lyr *x2C;
    Lyr *x30;
    Lyr *x34;
    Spr *x38[5][3];
    u8 p74[8];
    Win *x7C;
    u8 p80[0x14];
    Spr *x94;
    Spr *x98;
    Spr *x9C;
    Spr *xA0[3];
    Spr *xAC;
    u8 pB0[4];
    s32 xB4;
    s16 xB8, xBA, xBC, xBE;
} O;
extern s32 D_8007BA84[];
extern s32 D_8007BA8C[];
extern u16 D_800AF1C2;
s32 func_80062C8C(void);
void func_80042480(Spr *, s32);
void func_80004ACC(Snd *, s32);

#define MOVE(p, dx, dy) ((p)->xC += (dx), (p)->xE += (dy))
#define MOVEA(p, dx, dy) ((p)->x28 += (dx), (p)->xA += (dy))
#define MOVEB(p, dx, dy) ((p)->x28 += (dx), (p)->x2A += (dy))

void func_8004063C(O *o, s32 arg1) {
    s32 m;
    s32 i;
    s32 j;
    s32 d = 4;

    arg1 |= func_80062C8C();
    switch (o->state) {
        case 1:
            if (!(o->xB4 & 0x200) && (arg1 & 0x200)) {
                func_80042480(o->xA0[o->xB8], 0);
                if (o->xB8 > 0) {
                    o->xB8--;
                    MOVE(o->x7C->x40, -0x60, 0);
                } else if (D_800AF1C2 != 2) {
                    func_80004ACC(o->x18, 8);
                } else {
                    o->xB8 = 2;
                    MOVE(o->x7C->x40, 0xC0, 0);
                }
                func_80042480(o->xA0[o->xB8], 1);
            } else if (!(o->xB4 & 0x100) && (arg1 & 0x100)) {
                func_80042480(o->xA0[o->xB8], 0);
                if (o->xB8 < 2) {
                    if (o->xB8 == 1 && D_800AF1C2 != 2) {
                        func_80004ACC(o->x18, 8);
                    } else {
                        o->xB8++;
                        MOVE(o->x7C->x40, 0x60, 0);
                    }
                } else {
                    o->xB8 = 0;
                    MOVE(o->x7C->x40, -0xC0, 0);
                }
                func_80042480(o->xA0[o->xB8], 1);
            }
            if (!(o->xB4 & (m = D_8007BA84[arg1 >> 16] | 0x1000)) && (arg1 & m)) {
                if (o->xB8 != 0) {
                    o->state = 2;
                    o->xBE = 0;
                    o->xBA = 1;
                    o->x7C->x44->xC = -0x10;
                    o->x7C->x44->xE = 0xF8;
                    o->x7C->x50 = -0xEE;
                    o->x7C->x52 = -0x78;
                    func_80004ACC(o->x18, 10);
                } else {
                    o->xBE = 0;
                    func_80004ACC(o->x18, 11);
                    o->state = 5;
                    o->x18->x58 = o->x18->x83C - 1;
                }
            }
            break;
        case 2:
            d = -4;
        case 3:
            MOVE(o->x30, 0, d);
            for (i = 0; i < 3; i++) {
                for (j = 0; j < 3; j++) {
                    MOVEA(o->x38[i][j], 0, d);
                }
            }
            MOVE(o->x34, 0, d);
            for (i = 0; i < 3; i++) {
                MOVEA(o->x38[o->xB8 + 2][i], 0, d);
            }
            MOVE(o->x7C->x40, 0, d);
            MOVE(o->x7C->x44, 0, d);
            for (i = 0; i < 3; i++) {
                MOVEB(o->xA0[i], 0, d);
            }
            MOVEA(o->x94, 0, d);
            MOVEA(o->x98, 0, d);
            MOVEA(o->x9C, 0, d);
            MOVEA(o->xAC, 0, d);
            if (++o->xBE >= 60) {
                o->xBC = 0x30C;
                if (o->state == 2) {
                    o->state = 4;
                } else {
                    o->state = 1;
                }
            }
            break;
        case 4:
            if (!(o->xB4 & 0x800) && (arg1 & 0x800)) {
                if (o->xBA > 0) {
                    o->xBA--;
                    MOVE(o->x7C->x44, 0, -0x40);
                } else {
                    o->xBA = 2;
                    MOVE(o->x7C->x44, 0, 0x80);
                }
            } else if (!(o->xB4 & 0x400) && (arg1 & 0x400)) {
                if (o->xBA < 2) {
                    o->xBA++;
                    MOVE(o->x7C->x44, 0, 0x40);
                } else {
                    o->xBA = 0;
                    MOVE(o->x7C->x44, 0, -0x80);
                }
            }
            if (!(o->xB4 & (m = D_8007BA84[arg1 >> 16] | 0x1000)) && (arg1 & m)) {
                o->xBE = 0;
                func_80004ACC(o->x18, 11);
                o->state = 6;
                o->x18->x58 = o->x18->x83C - 1;
            }
            if (!(o->xB4 & D_8007BA8C[arg1 >> 16]) && (arg1 & D_8007BA8C[arg1 >> 16])) {
                o->xBE = 0;
                o->state = 3;
                o->x7C->x50 = o->xB8 * 0x60 - 0xE0;
                o->x7C->x52 = -0xBC;
            }
            break;
    }
    o->xB4 = arg1;
}
