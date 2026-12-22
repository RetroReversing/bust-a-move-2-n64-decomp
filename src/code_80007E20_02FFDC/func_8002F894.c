#include "common_local_source_201863463271.h"

typedef struct Obj { struct Vt { u8 pad0[8]; void (*f8)(struct Obj *, s32); } *vt; } Obj;
typedef struct { u8 pad0[0x48]; u16 unk48; } Sub;
typedef struct {
    u8 pad0[0x18]; Obj *unk18; s32 unk1C; Sub *unk20; s16 unk24; s16 unk26; s16 unk28; u16 unk2A;
    u8 pad2C[0xBC]; u32 unkE8; s16 unkEC;
} Player;
extern s32 D_8007BA84[];

void func_8002F894(Player *arg0, u32 arg1) {
    if ((arg1 & D_8007BA84[arg1 >> 16]) && !(arg0->unkE8 & D_8007BA84[arg1 >> 16]) && arg0->unk28 == 3 && arg0->unk24 != 0 &&
        (arg0->unk20->unk48 & 0x20)) {
        arg0->unkEC = 0;
        arg0->unk24--;
        if (arg0->unk24 == -1) {
            arg0->unk26 = 0;
        }
        arg0->unk18->vt->f8(arg0->unk18, 3);
    } else if ((arg1 & 0x1000) && !(arg0->unkE8 & 0x1000) && arg0->unk28 == 3) {
        arg0->unk2A |= 2;
    }
    arg0->unkE8 = arg1;
}
