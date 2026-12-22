#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; u8 pad8[0x20]; s16 state; } Obj;
extern s32 fireButtonMasks[];
void func_8004BD74(Obj *arg0, s32 arg1) {
    s32 v;

    if (arg1 & (fireButtonMasks[arg1 >> 16] | 0x1000)) {
        switch (arg0->state) {
        case 2:
            v = 0x20 - arg0->unk4;
            if (v >= 0) {
                arg0->unk4 = v;
            } else {
                arg0->unk4 = 0;
            }
        case 3:
            arg0->state = 4;
            break;
        }
    }
}

