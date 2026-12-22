#include "common_local_source_201863463784.h"

typedef struct {
    u8 pad0[0x14];
    s16 x;
    s16 y;
    u8 r;
    u8 g;
    u8 b;
} Spr;

typedef struct {
    u8 pad0[0x18];
    Spr *spr;
} Child;

typedef struct {
    u8 pad0[4];
    s32 timer;
    u8 pad8[0x20];
    s16 state;
    u8 pad2A[2];
    Spr *x2C;
    Spr *x30;
    Child *x34[16];
} Obj;

static inline void movePos(Spr *s, s32 dx, s32 dy) {
    s->x += dx;
    s->y += dy;
}

void func_8004DD4C(Obj *arg0) {
    s32 n;
    s32 a;
    u32 i;

    arg0->timer++;
    switch (arg0->state) {
    case 2:
        n = arg0->timer;
        a = n * 2 > 0x80 ? 0x80 : n * 2;
        arg0->x30->r = a;
        arg0->x30->g = a;
        arg0->x30->b = a;
        for (i = 0; i < 16; i++) {
            arg0->x34[i]->spr->r = a;
            arg0->x34[i]->spr->g = a;
            arg0->x34[i]->spr->b = a;
        }
        if (n >= 0x21C) {
            arg0->state = 3;
        }
        break;
    case 3:
        n = arg0->timer - 0x21C;
        a = n * 2 > 0x80 ? 0x80 : n * 2;
        arg0->x2C->r = a;
        arg0->x2C->g = a;
        arg0->x2C->b = a;
        if (n >= 0x2BC) {
            arg0->state = 4;
        }
        break;
    case 4:
        n = arg0->timer - 0x4D8;
        a = 0x80 - n * 2;
        if (a < 0) {
            a = 0;
        }
        arg0->x2C->r = a;
        arg0->x2C->g = a;
        arg0->x2C->b = a;
        arg0->x30->r = a;
        arg0->x30->g = a;
        arg0->x30->b = a;
        if (n >= 0xA0) {
            arg0->state = 0;
        }
        break;
    }
    if (arg0->state >= 3 && (n & 3) == 0) {
        arg0->x2C->x += 0; arg0->x2C->y += 1;
    }
}
