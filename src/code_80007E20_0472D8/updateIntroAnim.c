#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    s16 x;
    s16 y;
} Pt46;
typedef struct {
    u8 pad[0x20];
    s16 x20;
    s16 x22;
} Img46;
typedef struct {
    u8 pad[0x18];
    Img46 *x18;
    u8 pad1C[0xC];
    Pt46 pos;
    s16 x2C;
    s16 x2E;
    u8 pad30[4];
    s16 x34;
} Spr46;
typedef struct {
    u8 pad[0x14];
    s16 x14;
    s16 x16;
} Cnt46;
typedef struct {
    s32 x;
    s32 y;
} V46;
typedef struct {
    u8 pad[4];
    s32 x4;
    u8 pad8[0x20];
    s16 x28;
    u8 pad2A[6];
    Spr46 *x30;
    Spr46 *x34;
    u8 pad38[0xC];
    Spr46 *x44;
    Spr46 *x48[16];
    Cnt46 *x88;
    s32 x8C;
    s32 x90;
    s32 x94;
    s32 x98;
    V46 x9C[16];
    V46 x11C[16];
    s16 x19C;
} Obj46;

void setSpriteAnimFrame(Spr46 *, s32, s32);
s32 nextRandom(void);
void advanceSpriteAnim(Spr46 *, s32);
s32 lookupSinTable(s32);

/* Runs one frame of the intro animation state machine: slides the two sprites in, then bursts the particles and updates the bounce. */ void updateIntroAnim(Obj46 *o, s32 arg1) {
    Spr46 *a;
    Spr46 *b;
    s32 frame;
    s32 k;
    s16 scale;
    Pt46 p;

    a = o->x30;
    b = o->x34;
    frame = ++o->x4;
    switch (o->x28) {
    case 1:
        if (frame < 0x3D) {
            a->pos.x += o->x19C * 3;
            a->pos.y += 0;
        }
        if (frame >= 0x38) {
            setSpriteAnimFrame(b, 1, 0);
            setSpriteAnimFrame(o->x44, 2, 0);
            o->x28 = 2;
        }
        break;
    case 2:
        if (frame < 0x3D) {
            a->pos.x += o->x19C * 3;
            a->pos.y += 0;
        }
        if (frame < 0x72) {
            b->pos.x -= o->x19C * 3;
            b->pos.y -= 0;
            o->x8C -= (o->x19C * 3) << 16;
            o->x44->pos.x -= o->x19C * 3;
            o->x44->pos.y -= 0;
        } else {
            o->x28 = 3;
        }
        break;
    case 3:
        o->x8C += o->x94;
        o->x90 += o->x98;
        o->x98 += 0x1C00;
        if (o->x98 > 0x3FFFF) {
            if (o->x94 * o->x19C < 0) {
                o->x94 = -o->x94;
                o->x98 = -0x3A800;
            } else {
                o->x98 = 0;
                o->x94 = 0;
            }
        }
        b->pos.x = o->x8C >> 16;
        b->pos.y = o->x90 >> 16;
        o->x44->pos.x = o->x8C >> 16;
        o->x44->pos.y = -0x2C;
        scale = 0x1000 - (-0x48 - (o->x90 >> 16)) * 32;
        o->x44->x2C = scale;
        o->x44->x2E = 0x1000;
        o->x44->x18->x20 = scale;
        o->x44->x18->x22 = 0x1000;
        if (frame >= 0x105) {
            for (k = 0; k < 16; k++) {
                setSpriteAnimFrame(o->x48[k], nextRandom() % 3 + 3, 0);
                o->x11C[k].x = ((nextRandom() & 0xFF) - 0x80) << 9;
                o->x11C[k].y = -((nextRandom() & 0xFF) << 11);
            }
            o->x28 = 4;
        }
        break;
    case 4:
        for (k = 0; k < 16; k++) {
            o->x9C[k].x += o->x11C[k].x;
            o->x9C[k].y += o->x11C[k].y;
            o->x11C[k].y += 0x4000;
            o->x48[k]->pos.x = o->x9C[k].x >> 16;
            o->x48[k]->pos.y = o->x9C[k].y >> 16;
        }
        if (a->x34 == 0) {
            o->x28 = 0;
        }
        break;
    }
    advanceSpriteAnim(a, arg1);
    advanceSpriteAnim(b, arg1);
    if (o->x28 != 3) {
        s16 px = b->pos.x;
        s16 py = b->pos.y;

        p.x = px;
        p.y = py;
        b->pos.x = p.x;
        b->pos.y = (lookupSinTable(frame << 6) >> 11) - 0x48;
    }
    if (frame % 6 == 0) {
        o->x88->x14++;
        o->x88->x16 += 0;
    }
}

