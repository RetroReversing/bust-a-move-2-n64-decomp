#include "common_local_source_201863463349.h"

typedef struct { s16 x, y; } Pos34;
typedef struct { s32 x, y; } Vec34;
typedef struct { u8 pad[0x60]; s16 color; } Ball34;
typedef struct { u8 pad[0x70]; s32 angle; } Sub34;
typedef struct { u8 pad[0xF4]; u8 w; u8 h; } Board34;
typedef struct { u8 pad[8]; s16 x; s16 y; } Spr34;
typedef struct { u8 pad[2]; u16 n; } Path34;
typedef struct {
    s32 pad0;
    s32 counter;
    u8 pad8[0x10];
    Spr34 *spr;
    u8 pad1C[0xC];
    s16 x28;
    s16 x2A;
    u8 pad2C[0x14];
    Sub34 *sub;
    Board34 *board;
    s32 min;
    s32 max;
    s16 color;
    s16 hit;
    s16 active;
    s16 x56;
    s16 count;
} Obj34;
typedef struct { u8 pad[0x1C]; s32 arr[4]; s32 idx; } Arg34;

s32 func_8005C9D0(u32);
s32 func_8005C9F0(s32);
void func_8001B528(Board34 *, s32, Path34 **, u8 **);
Ball34 *func_8001B664(Board34 *, Pos34 *);
Ball34 *func_8001B6A4(Board34 *, Pos34 *);
Ball34 *func_8001B710(Board34 *, Pos34 *);
Ball34 *func_8001B77C(Board34 *, Pos34 *);
Ball34 *func_8001B7B8(Board34 *, Pos34 *);
Ball34 *func_8001B820(Board34 *, Pos34 *);
void func_8006617C(Spr34 *, s32, s32);

static inline void setv(Vec34 *v, s32 x, s32 y) {
    v->x = x;
    v->y = y;
}

static inline void getwh(Obj34 *o, s16 *w, s16 *h) {
    *w = o->board->w;
    *h = o->board->h;
}

void func_80034020(Obj34 *o, Arg34 *a) {
    Pos34 pos;
    Pos34 size;
    Path34 *path;
    u8 *cell;
    Ball34 *b;
    s32 idx;
    Spr34 *spr;
    s32 val;
    s32 angle;
    s32 i, j, n;
    s32 dx, dy;
    s32 w;
    s32 k;
    s32 t;
    s32 px, py;

    spr = o->spr;
    val = a->arr[a->idx];
    idx = a->idx;
    o->x56 = o->sub->angle;
    angle = (o->sub->angle << 4) + 0x800;
    k = o->counter & 0xF;
    dx = -func_8005C9D0(angle);
    dy = func_8005C9F0(angle);
    func_8001B528(o->board, o->x56, &path, &cell);
    o->count = path->n;
    getwh(o, &size.x, &size.y);
    pos.x = cell[0];
    pos.y = cell[1];
    o->hit = 0;
    if (pos.x < size.x - 1) {
        b = func_8001B664(o->board, &pos);
        if (b != NULL && (b->color == o->color + 1 || b->color == 9)) {
            o->hit = 1;
        } else {
            b = func_8001B6A4(o->board, &pos);
            if (b != NULL && (b->color == o->color + 1 || b->color == 9)) {
                o->hit = 1;
            }
        }
    }
    if (pos.y != 0) {
        b = func_8001B820(o->board, &pos);
        if (b != NULL && (b->color == o->color + 1 || b->color == 9)) {
            o->hit = 1;
        } else {
            b = func_8001B7B8(o->board, &pos);
            if (b != NULL && (b->color == o->color + 1 || b->color == 9)) {
                o->hit = 1;
            }
        }
    }
    if (pos.x != 0) {
        b = func_8001B710(o->board, &pos);
        if (b != NULL && (b->color == o->color + 1 || b->color == 9)) {
            o->hit = 1;
        } else {
            b = func_8001B77C(o->board, &pos);
            if (b != NULL && (b->color == o->color + 1 || b->color == 9)) {
                o->hit = 1;
            }
        }
    }
    if (o->active != 0) {
        Vec34 base;

        i = k;
        px = dx * i;
        setv(&base, o->x28, o->x2A);
        py = dy * i;
        do {
            t = o->count - i;
            n = 16;
            if (t <= 16) {
                n = t;
            }
            for (j = 0; j < n; j++, i++) {
                px += dx;
                py += dy;
                if (px < o->min) {
                    px = o->min - (px - o->min);
                    dx = ~dx + 1;
                } else if (px > o->max) {
                    px = o->max - (px - o->max);
                    dx = ~dx + 1;
                }
            }
            spr->x = base.x + (px >> 12);
            spr->y = base.y + (py >> 12);
            func_8006617C(spr, val, idx);
        } while (i < o->count);
    }
}
