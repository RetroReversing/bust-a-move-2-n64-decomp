#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; } Spr;
typedef struct { char pad0[0x18]; Spr *unk18; char pad1C[0xC]; s16 x; s16 y; char pad2C[0x1C]; s16 unk48; s16 unk4A; s16 unk4C; s16 unk4E; s16 unk50; } Obj;
extern s16 spriteXPositions[];
static inline void setPos(Obj *o, s16 x, s16 y) { o->x = x; o->y = y; }
/* Places the sprite at its table x position and sets its flip flags, speed and direction from the side flag at +0x4A. */ void setSpriteFacing(Obj *obj) {
    setPos(obj, spriteXPositions[obj->unk48], -0xF);
    if (obj->unk4A == 0) {
        obj->unk18->unk4 = 0x800040;
        obj->unk4E = -0x28;
        obj->unk50 = 1;
    } else {
        obj->unk18->unk4 = 0x40;
        obj->unk4E = 0x28;
        obj->unk50 = -1;
    }
}

