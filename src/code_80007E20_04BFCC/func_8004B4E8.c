#include "common_local_source_201863463738.h"

typedef struct { u8 p0[0xA]; s16 xA; u8 pC[0xC]; u8 r, g, b; u8 p1B[0xD]; s16 x28; } Spr;
typedef struct { u8 p0[0x18]; Spr *x18; } Sub;
typedef struct {
    u8 p0[4];
    s32 x4;
    u8 p8[0x20];
    s16 x28;
    u8 p2A[2];
    Spr *x2C[0x54];
    u8 p17C[0x1C];
    Spr *x198[6];
    Sub *x1B0[10];
    Sub *x1D8;
    Spr *x1DC;
    Spr *x1E0;
    Spr *x1E4;
    Spr *x1E8;
    Spr *x1EC;
    Spr *x1F0;
    Spr *x1F4;
    s16 x1F8;
    s16 x1FA;
} O;
void func_80065C38(O *, Sub *);
#define MOVE(p, dx, dy) ((p)->x28 += (dx), (p)->xA += (dy))

void func_8004B4E8(O *o) {
    s32 t;
    s32 a;
    s32 v;
    s32 i;
    Spr *s;

    t = ++o->x4;
    switch (o->x28) {
    case 2:
        a = (t * 4 > 128) ? 128 : t * 4;
        o->x198[o->x1FA]->r = a;
        o->x198[o->x1FA]->g = a;
        o->x198[o->x1FA]->b = a;
        if (o->x1FA == 0) {
            o->x1D8->x18->r = a;
            o->x1D8->x18->g = a;
            o->x1D8->x18->b = a;
        }
        if (t >= 0x4ED) {
            o->x4 = 0;
            if (o->x1FA < 5) {
                o->x28 = 3;
            } else {
                o->x28 = 4;
            }
        }
        break;
    case 3:
        a = 0;
        if (128 - t * 4 >= 0) {
            a = 128 - t * 4;
        }
        o->x198[o->x1FA]->r = a;
        o->x198[o->x1FA]->g = a;
        o->x198[o->x1FA]->b = a;
        if (t >= 0x21) {
            if (++o->x1FA == 3) {
                o->x1FA++;
            }
            o->x4 = 0;
            o->x28 = 2;
        }
        break;
    case 4:
        a = 0;
        if (128 - t * 4 >= 0) {
            a = 128 - t * 4;
        }
        o->x198[o->x1FA]->r = a;
        o->x198[o->x1FA]->g = a;
        o->x198[o->x1FA]->b = a;
        for (i = 0; i < 10; i++) {
            o->x1B0[i]->x18->r = a;
            o->x1B0[i]->x18->g = a;
            o->x1B0[i]->x18->b = a;
        }
        o->x1D8->x18->r = a;
        o->x1D8->x18->g = a;
        o->x1D8->x18->b = a;
        for (i = 0; i < sizeof(o->x2C) / sizeof(o->x2C[0]); i++) {
            o->x2C[i]->r = a;
            o->x2C[i]->g = a;
            o->x2C[i]->b = a;
        }
        if (t >= 0x21) {
            o->x4 = 0;
            o->x28 = 5;
            for (i = 0; i < 10; i++) {
                func_80065C38(o, o->x1B0[i]);
            }
        }
        break;
    case 5:
        a = (t * 4 > 128) ? 128 : t * 4;
        o->x1DC->r = a;
        o->x1DC->g = a;
        o->x1DC->b = a;
        o->x1E0->r = a;
        o->x1E0->g = a;
        o->x1E0->b = a;
        o->x1E4->r = a;
        o->x1E4->g = a;
        o->x1E4->b = a;
        o->x1E8->r = a;
        o->x1E8->g = a;
        o->x1E8->b = a;
        o->x1EC->r = a;
        o->x1EC->g = a;
        o->x1EC->b = a;
        if (t >= 0x191) {
            o->x4 = 0;
            o->x28 = 6;
        }
        break;
    case 6:
        a = 0;
        if (128 - t * 4 >= 0) {
            a = 128 - t * 4;
        }
        o->x1DC->r = a;
        o->x1DC->g = a;
        o->x1DC->b = a;
        o->x1E0->r = a;
        o->x1E0->g = a;
        o->x1E0->b = a;
        o->x1E4->r = a;
        o->x1E4->g = a;
        o->x1E4->b = a;
        o->x1E8->r = a;
        o->x1E8->g = a;
        o->x1E8->b = a;
        o->x1EC->r = a;
        o->x1EC->g = a;
        o->x1EC->b = a;
        if (t >= 0x21) {
            o->x4 = 0;
            o->x28 = 7;
        }
        break;
    case 7:
        a = (t * 4 > 128) ? 128 : t * 4;
        o->x1F0->r = a;
        o->x1F0->g = a;
        o->x1F0->b = a;
        o->x1F4->r = a;
        o->x1F4->g = a;
        o->x1F4->b = a;
        if (t >= 0x2BD) {
            o->x4 = 0;
            o->x28 = 8;
        }
        break;
    case 8:
        a = 0;
        if (128 - t * 4 >= 0) {
            a = 128 - t * 4;
        }
        o->x1F0->r = a;
        o->x1F0->g = a;
        o->x1F0->b = a;
        o->x1F4->r = a;
        o->x1F4->g = a;
        o->x1F4->b = a;
        if (t >= 0x21) {
            o->x4 = 0;
            o->x28 = 0;
        }
        break;
    }
    if (!(t & 1)) {
        for (i = 0; i < sizeof(o->x2C) / sizeof(o->x2C[0]); i++) {
            if (o->x2C[i]->xA >= -0x87) {
                MOVE(o->x2C[i], 0, -1);
            }
        }
    }
    if (t >= 0x200 && !((t - 0x200) & 0x7F)) {
        o->x1F8++;
    }
}
