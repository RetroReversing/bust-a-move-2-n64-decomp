#include "common_local_source_201863462917.h"

typedef struct { s16 unk0; u8 unk2; u8 unk3; s32 unk4; } Key;
typedef struct { char pad0[6]; s16 unk6; Key unk8[1]; } Anim;
typedef struct { s32 unk0; Anim *unk4; s32 *unk8; } Bank;
typedef struct { s16 unk0; s16 unk2; s16 unk4; } Loop;
typedef struct { s32 unk0; s32 unk4; char pad8[0x18]; Bank *unk20; s32 unk24; char pad28[8]; s16 unk30, unk32, unk34; Loop *unk38; s16 unk3C; } Obj;
void func_80003C84(Obj *arg0) {
    arg0->unk4++;
    if (arg0->unk34 != 0) {
        if (--arg0->unk32 == 0) {
            if (arg0->unk38 != NULL) {
                if (arg0->unk38->unk2 == arg0->unk30) {
                    if (arg0->unk3C < 0 || --arg0->unk3C != 0) {
                        arg0->unk30 = arg0->unk38->unk0;
                    } else {
                        arg0->unk38++;
                        arg0->unk3C = arg0->unk38->unk4;
                    }
                } else {
                    arg0->unk30++;
                }
            } else {
                arg0->unk30++;
            }
            if (arg0->unk30 >= arg0->unk20->unk4->unk6) {
                arg0->unk30--;
                arg0->unk34 = 0;
            } else {
                arg0->unk24 = arg0->unk20->unk8[arg0->unk20->unk4->unk8[arg0->unk30].unk0];
                arg0->unk32 = arg0->unk20->unk4->unk8[arg0->unk30].unk2;
            }
        }
    }
}
