#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Sprite {
    s32 unk0; s32 unk4; char pad8[0x10]; void *info; char pad1C[0xC]; s16 x; s16 y; char pad2C[8]; s16 playing;
} Sprite;
typedef struct PanelSwipe {
    s32 unk0; s32 frameCounter; char pad8[0x20]; s16 phase; char pad2A[6]; Sprite *leftPanel; Sprite *rightPanel; char pad38[0xC]; s16 speed;
} PanelSwipe;

void advanceSpriteAnim();
void setSpriteAnimFrame();

/* Two-panel swipe, faster timing than updatePanelSwipeVariant: the left panel slides right, then the
 * right panel slides back left, and the swipe ends when the left animation finishes. */
void updatePanelSwipeAlt(PanelSwipe *self, s32 animSpeed) {
    Sprite *left = self->leftPanel;
    Sprite *right = self->rightPanel;
    s32 t;

    t = ++self->frameCounter;
    switch (self->phase) {
    case 1:
        if (t < 0x37) {
            left->x += self->speed * 3;
            left->y += 0;
        }
        if (t >= 0x4C) {
            setSpriteAnimFrame(right, 1, NULL);
            self->phase = 2;
        }
        break;
    case 2:
        if (t < 0x95) {
            right->x -= self->speed * 3;
            right->y += 0;
        }
        if (left->playing == 0) {
            self->phase = 0;
        }
        break;
    }
    advanceSpriteAnim(left, animSpeed);
    advanceSpriteAnim(right, animSpeed);
}

