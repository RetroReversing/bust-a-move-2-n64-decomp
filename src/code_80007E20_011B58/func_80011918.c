#include "common_local_source_201863462982.h"

typedef struct { u8 p0[0x88]; s16 x88; } G;
typedef struct { u8 p0[0x28]; s16 x28; } Sub;
typedef struct { u8 p0[0x18]; G *x18; u8 p1C[0xC]; Sub *x28; u8 p2C[0x80]; s16 xAC, xAE, xB0, xB2, xB4, xB6; u8 pB8[0x1C]; s16 xD4, xD6; } Obj;
void func_80011C3C(Obj *);
void func_80011A50(Obj *);
void func_80011B34(Obj *);
s32 func_80011918(Obj *p) {
    if (p->xB0 == 1 || p->xB0 == 2) {
        if (--p->xAE == 0x78) {
            p->xAC = 0x78;
            p->xB0 = 2;
        }
        if (p->xAE == 0) {
            p->xB0 = 3;
            p->xB6 = 1;
            return 1;
        }
        func_80011C3C(p);
    }
    if (p->xB0 == 0 || p->xB0 == 2) {
        p->xAC = (p->xAC == 0 && p->xB0 == 0) ? 0xD2 : p->xAC - 1;
        if (p->xAC == 0 && p->xB0 == 0) {
            if (p->x18->x88 != p->xD4 && p->x18->x88 != p->xD6) {
                p->xB0 = 3;
                p->xB6 = 1;
                p->x28->x28 = 6;
                return 1;
            }
            p->xAE = 0xF0;
            p->xB0 = 1;
        } else {
            func_80011A50(p);
            func_80011B34(p);
        }
    }
    return 0;
}
