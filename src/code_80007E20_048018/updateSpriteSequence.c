#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x14]; s16 unk14; s16 unk16; u8 r; u8 g; u8 b; } Gfx;
typedef struct { u8 pad0[0x18]; Gfx *gfx; u8 pad1C[0xC]; s16 x; s16 y; u8 pad2C[8]; s16 unk34; u8 pad36[0xA]; s32 unk40; s32 unk44; } Spr;
typedef struct {
    s32 unk0; s32 time; u8 pad8[0x20]; s16 state; u8 pad2A[6]; Spr *unk30; Spr *unk34; u8 pad38[0xC];
    Gfx *unk44; s32 unk48; Spr *unk4C[24]; Spr *unkAC; s32 unkB0; Spr *unkB4; u8 padB8[0x10]; s16 unkC8;
} Obj;
s32 lookupSinTable(s32);
void advanceSpriteAnim(void *, void *);
void setSpriteAnimFrame(void *, s32, void *);
extern u8 D_80080098[];
#define MOVE(p, dx, dy) ((p)->x += (dx), (p)->y += (dy))
/* Steps a timed sprite sequence: moves and fades the pair of sprites through states 1-3, then spawns and drops the row of 24 small sprites. */ void updateSpriteSequence(Obj *arg0, void *arg1) {
    Spr *a = arg0->unk30;
    Spr *b = arg0->unk34;
    s32 frame = ++arg0->time;
    s32 i;
    s32 count;
    s32 angle;

    switch (arg0->state) {
    case 1:
        if (frame < 0x3A) {
            MOVE(a, arg0->unkC8 * 3, 0);
        } else {
            arg0->state = 2;
        }
        break;
    case 2:
        if (frame >= 0x7C) {
            setSpriteAnimFrame(b, 3, NULL);
            arg0->state = 3;
        }
        break;
    case 3:
        if (frame < 0x1E4) {
            if (frame & 1) {
                MOVE(b, 0, -1);
                MOVE(arg0->unkAC, 0, -1);
                MOVE(arg0->unkB4, 0, -1);
            }
            if (!(frame & 3)) {
                arg0->unkB4->gfx->r += 0xFF;
                arg0->unkB4->gfx->g += 0xFF;
                arg0->unkB4->gfx->b += 0xFF;
            }
        }
        if (frame == 0x1A8) {
            setSpriteAnimFrame(arg0->unkAC, 2, D_80080098);
        }
        if (frame >= 0x23B) {
            if (!(frame & 0xF)) {
                angle = (frame + 0x1CA) << 5;
                MOVE(b, 0, lookupSinTable(angle) / 1024);
                MOVE(arg0->unkAC, 0, lookupSinTable(angle) / 1024);
            }
            advanceSpriteAnim(arg0->unkAC, arg1);
        }
        if (a->unk34 == 0) {
            arg0->state = 0;
        }
        break;
    }
    advanceSpriteAnim(a, arg1);
    advanceSpriteAnim(b, arg1);
    if (frame % 6 == 0) {
        arg0->unk44->unk14 += 1;
        arg0->unk44->unk16 += 0;
    }
    if (frame >= 0x68 && frame < 0x1AD) {
        count = (frame - 0x67) >> 3 > 0x18 ? 0x18 : (frame - 0x67) >> 3;
        for (i = 0; i < count; i++) {
            if (arg0->unk4C[i]->unk34 == 0) {
                arg0->unk4C[i]->x = arg0->unkC8 * 100 - 0x80 + ((i & 1) ? i * -2 : i * 2);
                arg0->unk4C[i]->y = -0x2C;
                arg0->unk4C[i]->unk40 = (arg0->unkC8 * 100 - 0x80 + ((i & 1) ? i * -2 : i * 2)) << 16;
                arg0->unk4C[i]->unk44 = -0x2C << 16;
                setSpriteAnimFrame(arg0->unk4C[i], 1, NULL);
            }
        }
    }
}

