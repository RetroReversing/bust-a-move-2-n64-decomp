#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x40]; s16 unk40; } Obj;
void setSpriteAnimFrame(Obj *, s32, void *);
extern void *D_8007FA18[][2];
/**
 * Name sprite and slot parameters; add comment.
 */
void setSpriteFrameFromTable(Obj *sprite, s32 slot) {
    setSpriteAnimFrame(sprite, sprite->unk40 + slot * 3, D_8007FA18[sprite->unk40][slot]);
}

