#include "common_local_source_201863463336.h"

typedef struct { u8 pad0[0x44]; s16 unk44; u8 pad46[6]; s16 unk4C; } Obj;
void setSpriteAnimFrame(Obj *, s32, void *);
extern s16 D_8007DFD8[];
void applySpriteAnimFrame(Obj *arg0) {
    arg0->unk44 = 0x180;
    setSpriteAnimFrame(arg0, D_8007DFD8[arg0->unk4C], NULL);
}
