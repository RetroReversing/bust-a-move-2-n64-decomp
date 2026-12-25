#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 x0, x4; } Spr;
typedef struct { u8 p0[0x18]; Spr *x18; s32 x1C, x20, x24; s16 x28, x2A, x2C, x2E, x30, x32, x34; u8 p36[6]; s16 x3C; } Obj;
void clearObjectLinks(Obj *);
s32 allocSpriteStreamObject(u8 *);
s32 resolveStreamTable(s32, u8 *);
void releaseHandleStub(s32);
Spr *createSpriteFromDesc(u8 *);
Spr *createDescSprite(u8 *);
extern u8 defaultSpriteDesc[];
extern s32 D_800EF348;
/* Resets a sprite object at (posX, posY). When dataBuf is given it waits for the data to load before creating the sprite from spriteDesc, or from the default descriptor when spriteDesc is NULL; sets unit scale and zeroes the motion fields. */ void initSpriteObject(Obj *obj, s16 posX, s16 posY, u8 *spriteDesc, u8 *dataBuf) {
    clearObjectLinks(obj);
    if (dataBuf != NULL) {
        obj->x1C = allocSpriteStreamObject(dataBuf);
        while (resolveStreamTable(obj->x1C, dataBuf) != 0) {
            releaseHandleStub(D_800EF348);
        }
        if (spriteDesc != NULL) {
            obj->x18 = createSpriteFromDesc(spriteDesc);
        } else {
            obj->x18 = createDescSprite(defaultSpriteDesc);
        }
        obj->x18->x4 = 0;
    } else {
        obj->x1C = 0;
        if (spriteDesc != NULL) {
            obj->x18 = createSpriteFromDesc(spriteDesc);
        } else {
            obj->x18 = 0;
        }
    }
    obj->x28 = posX;
    obj->x2A = posY;
    obj->x2E = 0x1000;
    obj->x2C = 0x1000;
    obj->x24 = 0;
    obj->x20 = 0;
    obj->x3C = 0;
    obj->x34 = 0;
    obj->x32 = 0;
    obj->x30 = 0;
}

