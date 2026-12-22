#include "common_local_source_201863463009.h"

extern s32 D_800EF348;
extern u32 D_800F3218;

void func_80003B10(void *, s32, s32, s32, s32);
void *func_800334B0(s32, s32, s32);
s32 func_80067490(void *);
s32 func_80067580(s32, void *);
void func_80052CE4(s32);
void func_80015C98(void *);

typedef struct {
    u8 pad0[0x44];
    s32 x44;
    u8 pad48[4];
    s32 x4C;
    u8 pad50[0x14];
    s32 x64;
    void *x68;
    u8 pad6C[2];
    s16 x6E;
    s32 x70;
    u8 pad74[4];
    s16 x78;
} Obj;

void func_80015BC0(Obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp;

    func_80003B10(arg0, 0, 0, 0, 0);
    arg0->x44 = arg1;
    arg0->x70 = arg3;
    arg0->x4C = 0;
    arg0->x64 = func_80067490(&D_800F3218);
    while (func_80067580(arg0->x64, &D_800F3218) != 0) {
        func_80052CE4(D_800EF348);
    }
    temp = func_800334B0(arg0->x64, arg1, arg2);
    arg0->x68 = temp;
    *(s16 *)(*(u8 **)((u8 *)temp + 0x18) + 0x28) = 0;
    arg0->x6E = arg2;
    arg0->x78 = 0x1000;
    func_80015C98(arg0);
}
