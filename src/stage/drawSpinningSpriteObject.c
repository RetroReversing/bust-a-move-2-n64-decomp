#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[0x1C]; s32 x1C[4]; s32 x2C; } R;
typedef struct { u8 p0[0x24]; s32 x24; } Sub;
typedef struct { u8 p0[0x40]; Sub *x40; Sub *x44[9]; Sub *x68, *x6C; u32 x70; } Obj;
void addObjectDrawNode(Sub *, s32, s32);
void drawSpriteObject(Sub *, s32, s32);
/* Draws the spinning sprite object for the current frame: two outer sprites, one of nine spoke sprites picked by the frame counter, and the hub, whose angle is the frame counter scaled by 0x1680 (minimum 1). */ /* Draws the spinning sprite object's parts for the current frame: its two outer sprites, one of nine spoke sprites chosen by the frame counter, and the hub, whose angle advances 360 degrees per cycle. */ void drawSpinningSpriteObject(Obj *obj, R *render) {
    s32 angle;

    drawSpriteObject(obj->x6C, render->x1C[render->x2C], render->x2C);
    drawSpriteObject(obj->x68, render->x1C[render->x2C], render->x2C);
    addObjectDrawNode(obj->x44[(obj->x70 + 0x1F8) % 9], render->x1C[render->x2C], render->x2C);
    angle = obj->x70 * 0x1680;
    if (angle == 0) {
        angle = 1;
    }
    obj->x40->x24 = angle;
    addObjectDrawNode(obj->x40, render->x1C[render->x2C], render->x2C);
}

