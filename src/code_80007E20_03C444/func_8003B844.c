#include "common_local_source_201863463482.h"

s32 func_8003CFF0(void *); s32 func_8005AD70(s32, u8 *, u8 *); void func_80068218(s32, s32, s32);
typedef struct { u8 p[0x84]; s32 f84; u8 q[0x7CE]; u16 y856, x858; } G;
typedef struct { s32 f0, f4; u8 p[0x10]; G *g; u8 q[0xC]; s16 f28; u8 r[0x46]; s32 f70, f74; u16 x78, y7A; s16 f7C; } O;
s32 func_8003B844(O *o) {
    u8 res[8];
    o->f4 = 0; o->f28 = 1;
    o->x78 = o->g->x858 - 1; o->y7A = o->g->y856 - 1;
    o->f70 = o->f74 = 0xFFFF; o->f7C = 0;
    func_80068218(o->g->f84, 3, 1);
    do { func_8005AD70(1, 0, res); } while (!(res[0] & 0x80));
    while (o->f28) func_8003CFF0(o);
    o->g->x858 = o->x78 + 1; o->g->y856 = o->y7A + 1;
    return 0;
}
