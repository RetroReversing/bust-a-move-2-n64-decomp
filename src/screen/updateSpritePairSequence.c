#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[4]; s32 unk4; char pad8[0x7C]; s32 unk84; } SpriteInfo;
typedef struct { char pad0[0x14]; s16 unk14; s16 unk16; } Offset;
typedef struct Actor {
    s32 unk0; s32 frameCount; char pad8[0x10]; SpriteInfo *unk18; char pad1C[0xC]; s16 state; s16 unk2A; char pad2C[4];
    struct Actor *left; struct Actor *right; char pad38[0xC]; s16 speed; s16 unk46; s16 unk48;
} Actor;
s32 advanceSpriteAnim();
s32 setSpriteAnimFrame();

/* Drives a left/right sprite pair through its two-phase sequence: the left sprite moves first, then the right one
   moves back, and the state returns to 0 once the left sprite's link clears. Advances both sprites' animations. */
void updateSpritePairSequence(Actor *pair, s32 arg1) {
    Actor *left = pair->left;
    Actor *right = pair->right;
    s32 frame;

    frame = ++pair->frameCount;
    switch (pair->state) {
    case 1:
        if (frame < 0x3D) {
            left->state += pair->speed * 3;
            left->unk2A += 0;
        }
        if (frame >= 0x3c) {
            setSpriteAnimFrame(right, 1, 0);
            pair->state = 2;
        }
        break;
    case 2:
        if (frame < 0x7e) {
            right->state -= pair->speed * 3;
            right->unk2A += 0;
        }
        if (*(s16 *) &left->right == 0) {
            pair->state = 0;
        }
        break;
    }
    advanceSpriteAnim(left, arg1);
    advanceSpriteAnim(right, arg1);
}
