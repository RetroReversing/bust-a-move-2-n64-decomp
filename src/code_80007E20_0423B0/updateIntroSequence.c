#include "decompdecomp_sync_5499c616dfc8384038a8.h"
#line 1 "func.c"
void advanceSpriteAnim(IntroObj *, s32);
s32 updateDropAnimation(IntroObj *, s32, s32, s32);
void setSpriteAnimFrame(IntroObj *, s32, void *);
extern s32 D_8007F884[];
extern s32 D_8007F890[];
/* Steps a small state machine: fades three handles up, then runs the offset table sequence. */
void updateIntroSequence(IntroObj *intro, s32 arg1) {
    s32 i;
    u32 t;
    s32 v;

    advanceSpriteAnim(intro, arg1);
    switch (intro->state) {
    case 1:
        t = intro->timer * 2;
        v = t > 0x80 ? 0x80 : t;
        for (i = 0; i < 3; i++) {
            intro->fadeHandles[i]->r = v;
            intro->fadeHandles[i]->g = v;
            intro->fadeHandles[i]->b = v;
        }
        if (intro->timer >= 0x69) {
            intro->state = 2;
        }
        break;
    case 2:
        if (updateDropAnimation(intro, 0, 0, 0)) {
            intro->offsetX = 0x40000;
            if (intro->step >= 2) {
                intro->offsetX = D_8007F884[0];
                intro->offsetY = D_8007F890[0];
                intro->step = 0;
                intro->timer = 0;
                intro->state = 3;
            }
        }
        break;
    case 3:
        if (intro->timer >= 0x3D) {
            intro->state = 4;
        }
        break;
    case 4:
        if (updateDropAnimation(intro, 0, 2, arg1)) {
            intro->offsetX = D_8007F884[intro->step];
            intro->offsetY = D_8007F890[intro->step];
            if (intro->step >= 3) {
                intro->step = 0;
                intro->state = 5;
            }
        }
        break;
    case 5:
        intro->offsetX = 0;
        intro->offsetY = 0x50000;
        if (updateDropAnimation(intro, 0, intro->step + 4, arg1) && intro->step >= 2) {
            intro->offsetX = -0x30000;
            intro->offsetY = 0x40000;
            intro->step = 0;
            intro->timer = 0;
            intro->state = 6;
        }
        break;
    case 6:
        if (updateDropAnimation(intro, 3, 0, arg1)) {
            intro->step = 0;
            setSpriteAnimFrame(intro, 6, 0);
            intro->timer = 0;
            intro->state = 7;
        } else if (intro->timer >= 0xD) {
            intro->offsetX = -0x50000;
            setSpriteAnimFrame(intro, 6, 0);
        }
        break;
    case 7:
        intro->posX += 5;
        intro->posY += 0;
        if (!(intro->timer & 0x1F)) {
            intro->state = 0;
        }
        break;
    }
}
