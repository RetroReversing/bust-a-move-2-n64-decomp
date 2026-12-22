#include "common_local_source_201863463489.h"

s32 func_8003CFF0(void *); s32 func_8005AD70(s32, u8 *, u8 *); void func_80068218(s32, s32, s32);
typedef struct V { struct VT *vt; u8 p[0x1AA]; u16 f1AE; u8 q[0xC]; s16 f1BC; } V; struct VT { void *r[8]; void (*f20)(V *); };
typedef struct { u8 p[0x84]; s32 f84; u8 q[0x7CC]; s16 y854; } G;
typedef struct { s32 f0, f4; u8 p[0x10]; G *g; u8 q[0xC]; s16 f28; V *v; u8 r[0x50]; s32 f80; s16 f84, f86; } O;
extern s16 D_8007BA98, D_8007BAA4;
s16 func_8003C104(O *o) {
    u8 res[8];
    o->f4 = 0; o->f28 = 1; o->f84 = 0; o->v->f1BC = 0; o->v->f1AE = o->f84;
    o->v->vt->f20(o->v);
    o->f80 = 0xFFFF;
    o->f86 = o->g->y854; o->f86 = o->f86 > 0x50 ? 0x50 : o->f86;
    D_8007BA98 = 1; D_8007BAA4 = 1;
    func_80068218(o->g->f84, 3, 1);
    do { func_8005AD70(1, 0, res); } while (!(res[0] & 0x80));
    while (o->f28) func_8003CFF0(o);
    D_8007BA98 = 0; D_8007BAA4 = 0;
    return o->f84;
}
