#include "common_local_source_201863463692.h"

typedef struct { s16 x, y; } Vec2;
typedef struct { u8 p0[0x60]; s16 x60, x62; } Ball;
typedef struct Bd { struct BdVt *vt; u8 p4[0xF0]; u8 xF4, xF5; } Bd;
struct BdVt { u8 p0[0x38]; void (*f38)(Bd *); };
typedef struct { u8 p0[0x44]; Bd *x44; u8 p48[8]; s16 x50; } G;
typedef struct { u8 p0[0x18]; G *x18; } O;
Ball *func_8001B664(Bd *, Vec2 *);
Ball *func_8001B6A4(Bd *, Vec2 *);
Ball *func_8001B820(Bd *, Vec2 *);
Ball *func_8001B7B8(Bd *, Vec2 *);
Ball *func_8001B710(Bd *, Vec2 *);
Ball *func_8001B77C(Bd *, Vec2 *);
s32 func_80018E70(Ball *, Bd *);

s16 func_80049158(O *o, u8 *cell) {
    Bd *bd;
    Vec2 size;
    Vec2 pos;
    s16 n;
    s16 color;
    Ball *b;

    bd = o->x18->x44;
    n = 0;
    size.x = bd->xF4;
    size.y = bd->xF5;
    color = o->x18->x50 + 1;
    pos.x = cell[0];
    pos.y = cell[1];
    if (pos.x < size.x - 1) {
        b = func_8001B664(bd, &pos);
        if (b != NULL && b->x60 == color && b->x62 == 0) {
            n = func_80018E70(b, bd);
        }
        b = func_8001B6A4(bd, &pos);
        if (b != NULL && b->x60 == color && b->x62 == 0) {
            n += func_80018E70(b, bd);
        }
    }
    if (pos.y != 0) {
        b = func_8001B820(bd, &pos);
        if (b != NULL && b->x60 == color && b->x62 == 0) {
            n += func_80018E70(b, bd);
        }
        b = func_8001B7B8(bd, &pos);
        if (b != NULL && b->x60 == color && b->x62 == 0) {
            n += func_80018E70(b, bd);
        }
    }
    if (pos.x != 0) {
        b = func_8001B710(bd, &pos);
        if (b != NULL && b->x60 == color && b->x62 == 0) {
            n += func_80018E70(b, bd);
        }
        b = func_8001B77C(bd, &pos);
        if (b != NULL && b->x60 == color && b->x62 == 0) {
            n += func_80018E70(b, bd);
        }
    }
    bd->vt->f38(bd);
    if (n < 2) {
        if (cell[1] < 11) return n;
        return 0;
    }
    return n;
}
