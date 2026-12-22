#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x18];
    u8 r;
    u8 g;
    u8 b;
} Col51;
typedef struct {
    u8 pad[0x20];
    s16 x20;
    s16 x22;
} Img51;
typedef struct {
    u8 pad[0x18];
    Img51 *x18;
    u8 pad1C[0xC];
    s16 x28;
    s16 x2A;
    s16 x2C;
    s16 x2E;
} Spr51;
typedef struct {
    u8 pad[0x85A];
    s16 x85A;
} Sub51;
typedef struct {
    u8 pad[0x18];
    Sub51 *x18;
} Gm51;
typedef struct {
    u8 pad[4];
    s32 x4;
    u8 pad8[0x10];
    Col51 *x18;
    u8 pad1C[0x24];
    Spr51 *x40;
    void *x44;
    u8 pad48[6];
    s16 x4E;
    s16 x50;
    s16 x52;
} Obj51;

extern u16 D_800815E8[];
void advanceSpriteAnim(void *, Gm51 *);
void setMenuElementFrame(Sub51 *, s32);
void setSpriteAnimFrame(Spr51 *, s32, s32);

#define ABS(x) ((x) < 0 ? -(x) : (x))

/* Per-frame update for the slide indicator: animates the panel slide-in/out over 24 frames, moves the cursor, and fades the shade when idle. */ void updateSlideIndicator(Obj51 *o, Gm51 *g) {
    s32 lim;
    s32 t;
    s32 c;
    s32 col;

    advanceSpriteAnim(o, g);
    advanceSpriteAnim(o->x44, g);
    if (o->x50 != 0) {
        if (ABS(o->x50) == 1) {
            setMenuElementFrame(g->x18, 3);
        }
        if (ABS(o->x50) < 13) {
            o->x40->x2C = D_800815E8[ABS(o->x50)];
            o->x40->x2E = 0xFEB;
            o->x40->x18->x20 = D_800815E8[ABS(o->x50)];
            o->x40->x18->x22 = 0xFEB;
            if (ABS(o->x50) & 1) {
                o->x40->x28 += 1;
                o->x40->x2A += 0;
            }
            if (ABS(o->x50) == 6) {
                o->x40->x28 += 8;
                o->x40->x2A += 0;
            }
            if (ABS(o->x50) == 12) {
                o->x4E += (o->x50 < 0) ? -1 : 1;
                c = g->x18->x85A + 4;
                lim = (c > 16) ? 16 : c;
                c = lim;
                if (o->x4E == 3) {
                    o->x4E = (o->x50 < 0) ? 2 : 4;
                }
                if (o->x4E < 0) {
                    o->x4E = c - 1;
                } else if (c - 1 < o->x4E) {
                    o->x4E = 0;
                }
                setSpriteAnimFrame(o->x40, o->x4E + 3, 0);
            }
        } else {
            o->x40->x2C = D_800815E8[(22 - ABS(o->x50) < 0) ? 0 : 22 - ABS(o->x50)];
            o->x40->x2E = 0xFEB;
            o->x40->x18->x20 = D_800815E8[(22 - ABS(o->x50) < 0) ? 0 : 22 - ABS(o->x50)];
            o->x40->x18->x22 = 0xFEB;
            if (ABS(o->x50) & 1) {
                o->x40->x28 -= 1;
                o->x40->x2A += 0;
            }
            if (ABS(o->x50) == 17) {
                o->x40->x28 -= 8;
                o->x40->x2A += 0;
            }
        }
        o->x50 += (o->x50 < 0) ? -1 : 1;
        if (ABS(o->x50) >= 24) {
            o->x50 = 0;
            o->x4 = 0;
            o->x40->x2C = 0x1000;
            o->x40->x2E = 0x1000;
            o->x40->x18->x20 = 0x1000;
            o->x40->x18->x22 = 0x1000;
        }
    } else if (o->x52 == 2) {
        t = o->x4;
        if (t == 1) {
            setMenuElementFrame(g->x18, 0xB);
        }
        if (t & 1) {
            col = 0x20;
            o->x18->r = col;
        } else {
            col = 0x80;
            o->x18->r = col;
        }
        o->x18->g = col;
        o->x18->b = col;
        if (t >= 0x20) {
            o->x52 = 0;
        }
    }
}

