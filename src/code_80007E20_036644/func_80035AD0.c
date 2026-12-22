#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; } SpriteInfo;
typedef struct {
    s32 *unk0; char pad4[0x14]; SpriteInfo *unk18; char pad1C[0xC]; s16 unk28; s16 unk2A; char pad2C[0x14];
    s32 unk40; s16 unk44; s16 unk46;
} Actor;

extern void loadActorStreamedAlt(Actor *arg0, s32 arg1, s32 arg2);
extern s32 allocGameMemory(s32);

s32 func_80035AD0(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = allocGameMemory(0x48);
    loadActorStreamedAlt(temp_v0, arg0, arg1);
    return temp_v0;
}

