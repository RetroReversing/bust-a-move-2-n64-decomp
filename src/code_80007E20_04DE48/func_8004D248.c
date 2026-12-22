#include "common_local_source_201863463770.h"

typedef struct { s32 unk0; s32 unk4; } Sub;
typedef struct { void *vt; u8 pad4[0x14]; Sub *unk18; u8 pad1C[0xC]; s16 x; s16 y; u8 pad2C[0x14]; s32 unk40; s32 unk44; s32 unk48; s32 unk4C; } Obj;
extern u8 D_80080B30[];
extern u8 D_80080B38[];
s32 func_8005CACC(void);
s32 func_8005C9F0(s32);
s32 func_8005C9D0(s32);
void func_80035708(Obj *, s32);
void func_8000430C(Obj *, s32, void *);

void func_8004D248(Obj *arg0, s32 arg1) {
    s32 v;

    func_80035708(arg0, arg1);
    arg0->vt = D_80080B38;
    arg0->unk40 = arg0->unk44 = 0;
    v = func_8005C9F0(0x200);
    arg0->unk48 = (func_8005CACC() & 0xFF) - 0x80 < 0 ? -(v * 20) : v * 20;
    v = func_8005C9D0(0x200);
    arg0->unk4C = (func_8005CACC() & 0xFF) - 0x80 < 0 ? -(v * 20) : v * 20;
    arg0->unk18->unk4 = 0x800000;    arg0->x = -0x128 - (func_8005CACC() & 7) * 8;
    arg0->y = func_8005CACC() % 192 - 0xE0;
    func_8000430C(arg0, 2, D_80080B30);
}
