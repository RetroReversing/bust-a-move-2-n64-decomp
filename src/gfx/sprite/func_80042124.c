#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x, y; } Pos;
typedef struct { s32 x, y, z; } Vec3;
static inline void set(Pos *p, s16 x, s16 y) { p->x = x; p->y = y; }
typedef struct { s32 unk0, unk4; char pad8[0x20]; Pos pos; char pad2C[0x1C]; s32 unk48, unk4C; s16 unk50, unk52; } Obj;
void advanceSpriteAnim(Obj *, s32);
void normalizeVecToFixed(Vec3 *, Vec3 *);
#define ABS(x) ((x) < 0 ? -(x) : (x))

/* Advances the object's animation, then moves it toward its target point in 12-bit fixed point, or zeroes its subpixel offset when it has arrived. */ void func_80042124(Obj *obj, s32 animFrames) {
    Vec3 d;
    Vec3 n;
    Pos p;
    s32 v;

    advanceSpriteAnim(obj, animFrames);
    set(&p, obj->pos.x, obj->pos.y);
    if (obj->unk50 != p.x || obj->unk52 != p.y) {
        d.x = obj->unk50 - p.x;
        d.y = obj->unk52 - p.y;
        d.z = 0;
        normalizeVecToFixed(&d, &n);
        v = (ABS(d.x << 12) < ABS(n.x + (n.x >> 1))) ? (d.x << 12) : (n.x + (n.x >> 1));
        v = ABS(v);
        obj->unk48 += (d.x < 0) ? -v : v;
        v = (ABS(d.y << 12) < ABS(n.y + (n.y >> 1))) ? (d.y << 12) : (n.y + (n.y >> 1));
        v = ABS(v);
        obj->unk4C += (d.y < 0) ? -v : v;
        obj->pos.x += obj->unk48 >> 12;
        obj->pos.y += obj->unk4C >> 12;
        obj->unk48 &= 0xFFF;
        obj->unk4C &= 0xFFF;
    } else {
        obj->unk4C = 0;
        obj->unk48 = 0;
    }
}


