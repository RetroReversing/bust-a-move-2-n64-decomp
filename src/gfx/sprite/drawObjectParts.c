#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p[0x1C]; s32 a[4]; s32 index; } DrawState;
typedef struct { u8 p[0x2C]; s32 slot; u8 q[0x30]; s32 *parts; s32 x64; s32 x68; s32 sprite; s32 text0; s32 text1; s32 x78; u16 flags; } Obj;
void drawSpriteObject(s32, s32, s32);
void wrapSpriteAndQueue(s32, s32, s32);
void queueAnimatedSprite(s32, s32, s32);
void drawPackedText(s32, s32, s32);

/* Draws an object's four part sprites, then its sprite and packed text overlays when
   the matching bits are set in flags. */
void drawObjectParts(Obj *obj, DrawState *state) {
    s32 i;
    s32 value = state->a[state->index];
    s32 index = state->index;
    s32 *parts = obj->parts;

    for (i = 0; i < 4; i++) wrapSpriteAndQueue(parts[i], value, index);
    if (obj->flags & 1) {
        queueAnimatedSprite(obj->slot, value, index);
        drawSpriteObject(obj->sprite, value, index);
    }
    if (obj->flags & 2) {
        drawPackedText(obj->text0, value, index);
        drawPackedText(obj->text1, value, index);
    }
}
