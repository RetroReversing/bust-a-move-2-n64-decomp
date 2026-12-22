#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[0x28]; s16 unk28; } Sub;
typedef struct { char pad0[0x28]; Sub *unk28; Sub *unk2C; char pad30[0x7C]; s16 unkAC; s16 unkAE; s16 unkB0; s16 unkB2; s16 unkB4; s16 unkB6; } Obj;
void updateWheelSwing(Obj *);
void layoutWheelItems(Obj *);
s32 func_8000EA38(Obj *arg0) {
    if (arg0->unkB0 == 0) {
        if ((arg0->unkAC = arg0->unkAC == 0 ? 0xD2 : arg0->unkAC - 1) == 0) {
            arg0->unkB0 = 3;
            arg0->unkB6 = 1;
            arg0->unk28->unk28 = arg0->unk2C->unk28 = 6;
            return 1;
        }
        updateWheelSwing(arg0);
        layoutWheelItems(arg0);
    }
    return 0;
}

