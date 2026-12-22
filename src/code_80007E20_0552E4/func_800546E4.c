#include "common_local_source_201863463873.h"

typedef struct { u8 p0[0x34]; s16 x34; } Act;
typedef struct { u8 p0[0x1AE]; s16 x1AE; } B;
typedef struct { u8 p0[0x54]; s16 x54; } D;
typedef struct { u8 p0[0x48]; s16 x48; u8 p4A[0x2A]; D *x74; } E;
typedef struct { u8 p0[0x2C]; B *x2C; s32 x30; E *x34; s32 x38; Act *x3C, *x40, *x44, *x48, *x4C; u8 p50[0x1C]; s16 x6C; } Obj;
void func_8000430C(Act *, s32, void *);
void func_80029834(B *);
void func_80015ED0(E *, Obj *);
extern s32 D_8007BA90;
void func_800546E4(Obj *p, s32 k) {
    if (k & 0x200) {
        func_8000430C(p->x4C, 9, 0);
    } else if (k & 0x100) {
        func_8000430C(p->x4C, 10, 0);
    } else {
        p->x4C->x34 = 0;
    }
    if (k & D_8007BA90) {
        if (++p->x6C == 6) {
            p->x2C->x1AE = 0x54;
            func_80029834(p->x2C);
            func_80015ED0(p->x34, p);
            p->x34->x74->x54 = 0;
            p->x34->x48 = 0;
        }
    } else {
        if (k & 0x4000) {
            func_8000430C(p->x3C, 13, 0);
        } else {
            p->x3C->x34 = 0;
        }
        if (k & 0x8000) {
            func_8000430C(p->x40, 12, 0);
        } else {
            p->x40->x34 = 0;
        }
        if (k & 0x4000) {
            func_8000430C(p->x44, 14, 0);
        } else {
            p->x44->x34 = 0;
        }
        if (k & 0x8000) {
            func_8000430C(p->x48, 11, 0);
        } else {
            p->x48->x34 = 0;
        }
    }
}
