#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x28];
    s16 x;
    s16 y;
    u8 pad2C[8];
    s16 x34;
    u8 pad36[0x1A];
    s32 x50;
    s32 x54;
    s32 x58;
    s32 x5C;
    s16 state;
    u8 pad62[2];
    s16 x64;
} Obj;

typedef struct {
    u8 pad0[0x18];
    s32 x18;
} Ctx;

extern s32 dropAnimFrames[];

void setSpriteAnimFrame(Obj *, s32, s32);
void setMenuElementFrame(s32, s32);

/* Steps a drop animation: waits for the object to be ready, launches it, moves it under gravity, then plays the landing frame; returns 1 when the sequence has finished. */ s32 updateDropAnimation(Obj *obj, s32 frameBase, s32 frameIndex, Ctx *menuCtx) {
    s32 ret = 0;

    switch (obj->state) {
    case 0:
        if (obj->x34 == 0) {
            if (menuCtx != NULL) {
                setMenuElementFrame(menuCtx->x18, 6);
            }
            obj->x50 = 0;
            obj->x54 = obj->x5C;
            setSpriteAnimFrame(obj, frameBase + 1, dropAnimFrames[frameIndex]);
            obj->state = 1;
        }
        break;
    case 1:
        if (obj->x54 < 0) {
            obj->x58 = 0;
            obj->x64++;
            setSpriteAnimFrame(obj, frameBase + 2, dropAnimFrames[frameIndex]);
            obj->state = 2;
        }
    case 2:
        obj->x50 += obj->x58;
        obj->x54 -= 0x4000;
        obj->x -= obj->x50 >> 16;
        obj->y -= obj->x54 >> 16;
        obj->x50 &= 0xFFFF;
        if (obj->x54 <= 0x10000 - obj->x5C) {
            setSpriteAnimFrame(obj, 3, dropAnimFrames[frameIndex]);
            obj->state = 3;
        }
        break;
    case 3:
        if (obj->x34 == 0) {
            setSpriteAnimFrame(obj, 0, dropAnimFrames[frameIndex + 1]);
            ret = 1;
            obj->state = 0;
        }
        break;
    }
    return ret;
}

