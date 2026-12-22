#include "common_local_source_201863463216.h"

typedef struct { u8 p0[0x28]; s16 x28; } Spr;
typedef struct VT { void *p[9]; void (*f24)(void *, s32); } VT;
typedef struct { VT *vt; u8 p4[0x14]; Spr *x18; u8 p1C[0xC]; s16 x28, x2A; u8 p2C[0x34]; s16 x60; u8 p62[2]; s16 x64, x66; s32 x68; } Ball;
typedef struct { Ball *ball; s16 x4, x6; } Cell;
typedef struct { u8 p0[0x14]; s32 x14; } Gfx;
typedef struct { u8 p0[0xC]; s16 xC; } Rule;
typedef struct {
    u8 p0[0x18];
    Gfx *x18;
    u16 x1C;
    u8 p1E[0xA2];
    Cell *xC0;
    u8 pC4[0x2C];
    Rule *xF0;
    u8 xF4;
    u8 pF5[0xB9];
    s16 x1AE;
    u8 p1B0[0xC];
    s16 x1BC;
} P;
extern Ball *(*D_8007DA8C[])(s32, P *);
extern s16 D_8007BAA4;
void func_80031DD0(Rule *, Cell *, s32);

void func_80027ADC(P *p) {
    s32 c;
    s32 r;

    for (c = 0; c < p->xF4; c++) {
        for (r = 0; r < 13; r++) {
            (p->xC0 + c)[r * p->xF4].ball = NULL;
            (p->xC0 + c)[r * p->xF4].x4 = 0;
            (p->xC0 + c)[r * p->xF4].x6 = 0;
        }
    }
    p->xF0->xC = p->x1AE;
    func_80031DD0(p->xF0, p->xC0, 1);
    for (r = 0; r < 13; r++) {
        for (c = 0; c < p->xF4; c++) {
            if ((p->xC0 + c)[r * p->xF4].x4 != 0) {
                (p->xC0 + c)[r * p->xF4].ball = D_8007DA8C[(p->xC0 + c)[r * p->xF4].x4](p->x18->x14, p);
                (p->xC0 + c)[r * p->xF4].ball->x68 = 0x100;
                (p->xC0 + c)[r * p->xF4].ball->x64 = c;
                (p->xC0 + c)[r * p->xF4].ball->x66 = r;
                (p->xC0 + c)[r * p->xF4].ball->x18->x28 = 4;
                (p->xC0 + c)[r * p->xF4].ball->x28 = (s16)(((r + (p->x1C & 1)) & 1) * 8 + 8) - (p->xF4 / 17) * 72 + c * 16;
                (p->xC0 + c)[r * p->xF4].ball->x2A = r * 14 - 0x58;
                if (D_8007BAA4 == 0) {
                    (p->xC0 + c)[r * p->xF4].ball->vt->f24((p->xC0 + c)[r * p->xF4].ball, 6);
                }
            }
        }
    }
}
