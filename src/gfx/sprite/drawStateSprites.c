#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[0xA]; s16 xA; } S;
typedef struct { u8 p0[0x838]; s16 x838; } G;
typedef struct { u8 p0[0x1C]; s32 x1C[4]; s32 x2C; } R;
typedef struct { u8 p0[0x18]; G *x18; u8 p1C[0xC]; s16 x28; S *x2C[84]; u8 p17C[0x1C]; s32 x198[16], x1D8, x1DC, x1E0, x1E4, x1E8, x1EC, x1F0, x1F4; s16 x1F8, x1FA, x1FC; } Obj;
void drawSpriteString(S *, s32, s32);
void drawAsciiNumber(s32, s32, s32);
void addObjectDrawNode(s32, s32, s32);
void queueAnimatedSprite(s32, s32, s32);
void drawSpriteObject(s32, s32, s32);
void drawSpriteRecords(s32, R *);
/* Draws the sprite groups for the object's current state (x28): the sprite list for states 2-4, the two side sprites for 5-6, and the main sprite (plus an optional second one) for 7-8. */ void drawStateSprites(Obj *obj, R *ctx) {
    s32 slotValue = ctx->x1C[ctx->x2C];
    s32 slotIndex = ctx->x2C;
    s32 i;

    switch (obj->x28) {
    case 2:
    case 3:
    case 4:
        for (i = 0; i < 84U; i++) {
            if (obj->x2C[i]->xA > -0x88 && obj->x2C[i]->xA < 0x78) {
                drawSpriteString(obj->x2C[i], slotValue, slotIndex);
            }
        }
        queueAnimatedSprite(obj->x198[obj->x1FA], slotValue, slotIndex);
        drawSpriteRecords(obj->x1D8, ctx);
        break;
    case 5:
    case 6:
        drawSpriteString((S *) obj->x1E0, slotValue, slotIndex);
        drawSpriteString((S *) obj->x1E4, slotValue, slotIndex);
        drawAsciiNumber(obj->x1E8, slotValue, slotIndex);
        addObjectDrawNode(obj->x1EC, slotValue, slotIndex);
        queueAnimatedSprite(obj->x1DC, slotValue, slotIndex);
        break;
    case 7:
    case 8:
        drawSpriteObject(obj->x1F0, slotValue, slotIndex);
        if (obj->x18->x838 == 0) {
            drawSpriteObject(obj->x1F4, slotValue, slotIndex);
        }
        break;
    }
}

