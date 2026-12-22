#include "common_local_source_201863464233.h"

typedef struct { void *vt; u8 p[0xC]; s16 f10; } O;
void func_80065E40(void *, s32); void func_8005AC70(void); void func_8005AC78(void); void func_8005AC80(s32); void func_8005AC88(void); void func_8005AC90(s32); void func_8005AC98(void); void func_8005ACA0(s32);
s32 func_8005ACC8(u32, s32, s32, void *); void func_8005ACD0(s32);
extern s16 D_800B0384; extern u8 D_800B0390[]; extern s32 D_800E86B0[4], D_800E86C0[4];
void func_80067BDC(O *o, s16 arg1) {
    func_80065E40(o, 0);
    o->vt = D_800B0390; o->f10 = arg1;
    if (D_800B0384 == 0) {
        func_8005AC70();
        D_800E86B0[0] = func_8005ACC8(0xF4000001, 4, 0x2000, 0);
        D_800E86B0[1] = func_8005ACC8(0xF4000001, 0x8000, 0x2000, 0);
        D_800E86B0[2] = func_8005ACC8(0xF4000001, 0x100, 0x2000, 0);
        D_800E86B0[3] = func_8005ACC8(0xF4000001, 0x2000, 0x2000, 0);
        D_800E86C0[0] = func_8005ACC8(0xF0000011, 4, 0x2000, 0);
        D_800E86C0[1] = func_8005ACC8(0xF0000011, 0x8000, 0x2000, 0);
        D_800E86C0[2] = func_8005ACC8(0xF0000011, 0x100, 0x2000, 0);
        D_800E86C0[3] = func_8005ACC8(0xF0000011, 0x2000, 0x2000, 0);
        func_8005AC78(); func_8005AC80(0); func_8005AC88(); func_8005AC90(0); func_8005AC98(); func_8005ACA0(0);
        func_8005ACD0(D_800E86B0[0]); func_8005ACD0(D_800E86B0[1]); func_8005ACD0(D_800E86B0[2]); func_8005ACD0(D_800E86B0[3]);
        func_8005ACD0(D_800E86C0[0]); func_8005ACD0(D_800E86C0[1]); func_8005ACD0(D_800E86C0[2]); func_8005ACD0(D_800E86C0[3]);
    }
    D_800B0384++;
}
