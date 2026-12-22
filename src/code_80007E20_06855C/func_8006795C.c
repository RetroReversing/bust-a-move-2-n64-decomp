#include "common_local_source_201863464229.h"

s32 func_8005AD58(s16); void func_8006564C(s16, s16, s16, s16, s16, s16, s16); void func_8006568C(s16, s16, s16, s16, s16, s16, s16, s16);
typedef struct { s16 x, y; } P; extern P D_800B0300[];
typedef struct { u8 p[0x18]; s16 id; } O;
void func_8006795C(O *o, s16 *r, s16 k) {
    s16 x, y;
    if (k < 0) { func_8006564C(o->id, r[0], r[1], r[2], r[3], r[4], r[5]); return; }
    x = r[4] * D_800B0300[k].x >> 7; y = r[5] * D_800B0300[k].y >> 7;
    func_8005AD58(k);
    func_8006568C(k, o->id, r[0], r[1], r[2], r[3], x, y);
}
