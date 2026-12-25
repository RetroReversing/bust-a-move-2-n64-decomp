#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x1C]; s32 frameSprites[4]; s32 frame; } AnimState;
typedef struct { u8 pad0[0x28]; s16 mode; s32 spriteA; s32 spriteB; s32 spriteC; s32 spriteD; s32 spriteE; } SpriteObj;
void drawSpriteObject(s32, s32, s32);
void drawSpriteRecords(s32, AnimState *);

/* Draws an object's overlay sprites for the current frame: the spriteC sprite first when mode is 2,
 * then spriteB, then the spriteD and spriteE sprites. */
void drawObjectOverlaySprites(SpriteObj *obj, AnimState *anim) {
    s32 frame = anim->frame;
    s32 spriteB = obj->spriteB;
    s32 frameSprite = anim->frameSprites[frame];
    s32 spriteC = obj->spriteC;

    if (obj->mode == 2) {
        drawSpriteRecords(spriteC, anim);
    }
    drawSpriteRecords(spriteB, anim);
    drawSpriteObject(obj->spriteD, frameSprite, frame);
    drawSpriteObject(obj->spriteE, frameSprite, frame);
}
