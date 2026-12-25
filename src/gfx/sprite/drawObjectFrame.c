#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[0x1C]; s32 x1C[4]; s32 x2C; } R;
typedef struct { u8 p0[4]; s32 x4; u8 p8[0x24]; s32 x2C; s32 x30; s32 x34; } Obj;
void drawSpriteObject(s32, s32, s32);
void drawSpriteString(s32, s32, s32);
/* Draws an object's current animation frame, adds a blinking overlay once timer reaches 0x40 (toggling every 30 ticks), then draws its label string. */ void drawObjectFrame(Obj *obj, R *anim) {
    s32 timer = obj->x4;
    s32 frame = anim->x1C[anim->x2C];
    s32 index = anim->x2C;

    drawSpriteObject(obj->x2C, frame, index);
    if (timer >= 0x40 && ((timer - 0x40) / 30 & 1)) {
        drawSpriteObject(obj->x30, frame, index);
    }
    drawSpriteString(obj->x34, frame, index);
}

