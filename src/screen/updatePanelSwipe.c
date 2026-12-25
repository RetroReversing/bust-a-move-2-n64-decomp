#include "decompdecomp_sync_1b6cbc942c3fac421e06.h"
#line 1 "func.c"
#define MOVE(p, dx, dy) ((p)->x += (dx), (p)->y += (dy))
void advanceSpriteAnim(Sprite *spr, s32 speed);
void setSpriteAnimFrame(Sprite *spr, s32 index, void *loop);
extern s32 D_8007FE20[];
/* Advances the two-panel swipe: the left panel slides right, then the right panel slides back left. */
void updatePanelSwipe(PanelSwipe *self, s32 animSpeed) {
    Sprite *left = self->leftPanel;
    Sprite *right = self->rightPanel;
    s32 t;

    t = ++self->frameCounter;
    switch (self->unk28) {
    case 1:
        if (t < 0x3A) {
            MOVE(left, self->speed * 3, 0);
        }
        if (t >= 0x46) {
            setSpriteAnimFrame(right, 1, D_8007FE20);
            self->unk28 = 2;
        }
        break;
    case 2:
        if (t < 0x8F) {
            MOVE(right, -(self->speed * 3), 0);
        }
        if (left->playing == 0) {
            self->unk28 = 0;
        }
        break;
    }
    advanceSpriteAnim(left, animSpeed);
    advanceSpriteAnim(right, animSpeed);
}

