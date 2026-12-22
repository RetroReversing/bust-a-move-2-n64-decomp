#include "common_local_source_201863463028.h"

typedef struct { char unk0[0x16]; } Rec;
typedef struct { s32 unk0; s32 unk4; } Spr;
typedef struct { void *unk0; char pad4[0x3C]; Spr *unk40; Spr *unk44[9]; Spr *unk68; Spr *unk6C; char pad70[0xE]; s16 unk7E; } Obj;
void func_80003B10(Obj *, s16, s16, s32, s32);
Spr *func_80066250(Rec *);
void func_800177DC(Obj *);
void func_800176F0(Obj *arg0, Rec *arg1, s32 arg2) {
    s32 i;

    func_80003B10(arg0, 0, 0, 0, 0);
    arg0->unk40 = func_80066250(&arg1[0]);
    for (i = 0; i < 9; i++) {
        { Rec *r = &arg1[i]; arg0->unk44[i] = func_80066250(r + 1); };
        if (arg2 == 2) {
            arg0->unk44[i]->unk4 = 0x800040;
        }
    }
    arg0->unk68 = func_80066250(&arg1[10]);
    arg0->unk6C = func_80066250(&arg1[11]);
    arg0->unk7E = arg2;
    func_800177DC(arg0);
}
