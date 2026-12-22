#include "common_local_source_201863462957.h"

typedef struct { u8 p0[0x88]; s16 x88; } G;
typedef struct { u8 p0[0x28]; s16 x28; } Sub;
typedef struct { u8 p0[0x18]; G *x18; u8 p1C[0xC]; Sub *x28; Sub *x2C; u8 p30[0x7C]; s16 xAC, xAE, xB0, xB2, xB4, xB6; u8 pB8[0x1C]; s16 xD4, xD6; u8 pD8[0x1C]; s16 xF4[4]; s32 xFC[4]; s32 x10C[4]; } Obj;
void func_8000B164(Obj *);
void func_8000AF98(Obj *);
void func_8000B068(Obj *);
s32 func_8000AE20(Obj *p) {
    s32 i;

    if (p->xB0 == 1 || p->xB0 == 2) {
        if (--p->xAE == 0x78) {
            p->xAC = 0x78;
            p->xB0 = 2;
            for (i = 0; i < 4; i++) {
                p->xF4[i] = i * 5;
                p->x10C[i] = 0xFFF00000;
                p->xFC[i] = 0x30000;
            }
        }
        if (p->xAE == 0) {
            p->xB0 = 3;
            p->xB6 = 1;
            return 1;
        }
        func_8000B164(p);
    }
    if (p->xB0 == 0 || p->xB0 == 2) {
        p->xAC = (p->xAC == 0 && p->xB0 == 0) ? 0xD2 : p->xAC - 1;
        if (p->xAC == 0 && p->xB0 == 0) {
            if (p->x18->x88 != p->xD4 && p->x18->x88 != p->xD6) {
                Sub *a = p->x28, *b = p->x2C;
                p->xB0 = 3;
                p->xB6 = 1;
                b->x28 = 6;
                a->x28 = 6;
                return 1;
            }
            p->xAE = 0xF0;
            p->xB0 = 1;
        } else {
            func_8000AF98(p);
            func_8000B068(p);
        }
    }
    return 0;
}
