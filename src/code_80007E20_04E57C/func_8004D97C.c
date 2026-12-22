#include "common_local_source_201863463779.h"

typedef struct { s32 tag; s16 x4, x6, x8, xA; u8 xC, xD, xE, xF; } X;
typedef struct { u8 p0[0xA]; s16 xA; s16 xC; u8 pE[2]; s16 x10; s16 x12; u8 p14[6]; s16 x1A; } Spr;
typedef struct { void *vt; Spr s; } Obj;
typedef struct { s16 x, y; } V2;
void func_8003245C(Obj *, s16, s16, s16, s32);
s32 func_8005ACE8(void);
extern u8 D_80080BAC[];
extern V2 D_80080BA0[];
void func_8004D97C(Obj *p, s16 a, s16 b, s16 c, s32 d, s16 e) {
    Spr *s;

    func_8003245C(p, a, b, c, d);
    p->vt = D_80080BAC;
    s = &p->s;
    s->xA = 0x10;
    s->x1A = 8;
    s->xC = (func_8005ACE8() == 1 || func_8005ACE8() == 2) ? 0xF : 0xF;
    s->x10 = D_80080BA0[e].x;
    s->x12 = D_80080BA0[e].y;
}
