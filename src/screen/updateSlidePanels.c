#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[4]; s32 unk4; char pad8[0x7C]; s32 unk84; } SpriteInfo;
typedef struct { char pad0[0x14]; s16 unk14; s16 unk16; } Offset;
typedef struct Actor {
    s32 unk0; s32 unk4; char pad8[0x10]; SpriteInfo *unk18; char pad1C[0xC]; s16 unk28; s16 unk2A; char pad2C[4];
    struct Actor *unk30; struct Actor *unk34; char pad38[0xC]; Offset *unk44; s16 unk48;
} Actor;
s32 advanceSpriteAnim();
s32 setSpriteAnimFrame();

/* Slides the left panel in and the right panel out for the first 0x7B frames, switches the right panel to its second animation frame at frame 0x35, and returns the state to idle when the timer condition is met. */ /* Slides the left panel in and the right panel out over the first 0x7B frames, then sets the animation state to done once the left panel's position reaches zero; also advances the panel's frame counter. */ void updateSlidePanels(Actor *ctrl, s32 param) {
    Actor *left = ctrl->unk30;
    Actor *right = ctrl->unk34;
    s32 time = ++ctrl->unk4;

    switch (ctrl->unk28) {
    case 1:
        if (time < 0x3D) {
            left->unk28 += ctrl->unk48 * 3;
            left->unk2A += 0;
        }
        if (time >= 0x35) {
            setSpriteAnimFrame(right, 1, 0);
            ctrl->unk28 = 2;
        }
        break;
    case 2:
        if (time < 0x3D) {
            left->unk28 += ctrl->unk48 * 3;
            left->unk2A += 0;
        }
        if (time < 0x7B) {
            right->unk28 -= ctrl->unk48 * 3;
            right->unk2A += 0;
        }
        if (*(s16 *) &left->unk34 == 0) {
            ctrl->unk28 = 0;
        }
        break;
    }
    advanceSpriteAnim(left, param);
    advanceSpriteAnim(right, param);
    if (time % 6 == 0) {
        ctrl->unk44->unk14 += 1;
        ctrl->unk44->unk16 += 0;
    }
}

