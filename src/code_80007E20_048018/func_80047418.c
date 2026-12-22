#include "common_local_source_201863463665.h"

typedef struct { char unk0[0x18]; } Rec;
typedef struct { char unk0[0x16]; } Rec2;
typedef struct { s32 unk0, unk4; } Spr;
typedef struct { void *unk0; char pad4[0x28]; void *unk2C; char pad30[0x14]; s32 unk44; void *unk48; void *unk4C[24]; void *unkAC; Spr *unkB0; void *unkB4; Spr *unkB8; Spr *unkBC; } Obj;
typedef struct { s32 x, y, z, w; } Vec;
void func_80046348(Obj *, s32, Rec *, Rec *);
void *func_800323E0(s16, s16, s16, void *);
s32 func_8005CACC(void);
void *func_80048350(void *, Vec *);
void func_80065BC0(Obj *, void *);
void *func_800356C0(void *);
Spr *func_80066250(void *);
Spr *func_80066100(void *);
extern Rec D_800F3410[];
extern u8 D_800011C8[];
extern s32 D_800800E4[];
extern Rec2 D_800800A0[];
extern Rec2 D_800800B8[];
void func_80047418(Obj *arg0, s32 arg1, s32 arg2) {
    s32 i;
    void *s;

    func_80046348(arg0, arg1, D_800F3410, &D_800F3410[-97]);
    arg0->unk0 = D_800800E4;
    arg0->unk44 = arg2;
    arg0->unk48 = func_800323E0(0, 0, 0, D_800011C8);
    s = arg0->unk2C;
    for (i = 0; i < 24; i++) {
        Vec v;

        v.x = ((func_8005CACC() & 0x1F) + 8) << 12;
        v.y = -((func_8005CACC() & 0x1F) + 8) << 11;
        if (i & 1) {
            v.x = -v.x;
        }
        arg0->unk4C[i] = func_80048350(s, &v);
        func_80065BC0(arg0, arg0->unk4C[i]);
    }
    arg0->unkAC = func_800356C0(s);
    arg0->unkB0 = func_80066250(D_800800A0);
    arg0->unkB0->unk4 = 0;
    arg0->unkB4 = func_800356C0(s);
    arg0->unkB8 = func_80066100(&D_800800B8[0]);
    arg0->unkB8->unk4 = 0x1000000;
    arg0->unkBC = func_80066100(&D_800800B8[1]);
    arg0->unkBC->unk4 = 0x1000000;
}
