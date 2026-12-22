#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern char D_80001E60[];
extern char D_800810E8[];
extern char D_80081108[];
extern s32 D_800EF348;
extern char D_800F3008[];
extern char D_800F3050[];

void func_8003CF50(void *arg0, s32 arg1);
void func_80052CE4(s32 arg0);
void *func_80066670(void *arg0, s16 arg1, s16 arg2, s16 arg3);
void *func_80066880(void *arg0, s16 arg1, s16 arg2, s16 arg3);
void *createSpriteFromDesc(void *arg0);
s32 updateSpriteStreamLoad(void *arg0, void *arg1);
void *func_8004ED50(s32 arg0);
s32 createIndexedTextObj(s16 arg0, s16 arg1, s16 arg2, void *arg3, s32 arg4);
void *func_8004EE20(s32 arg0);

/* Initialises an ending-sequence object: sets up its sprites and text, waits for the loads to finish, and starts it at state 1. */ void initEndingObject(u8 *arg0, u8 *arg1, s16 arg2) {
    u8 *temp_s0;
    s32 temp_s3;
    s32 var_s1;
    u8 *var_s0;
    void *temp_v0;

    func_8003CF50(arg0, *(s32 *)(arg1 + 0x18));
    *(void **)arg0 = D_80081108;
    *(void **)(arg0 + 0x2C) = func_80066670(D_800F3008, 0, 0, 2);
    while (updateSpriteStreamLoad(*(void **)(arg0 + 0x2C), D_800F3008) != 0) {
        func_80052CE4(D_800EF348);
    }
    temp_s0 = D_800F3008 + 0x18;
    *(void **)(arg0 + 0x30) = func_80066880(temp_s0, 0, 0, 2);
    while (updateSpriteStreamLoad(*(void **)(arg0 + 0x30), temp_s0) != 0) {
        func_80052CE4(D_800EF348);
    }
    *(void **)(arg0 + 0x34) = func_80066880(temp_s0 + 0x30, 0, 0, 1);
    while (updateSpriteStreamLoad(*(void **)(arg0 + 0x34), D_800F3050) != 0) {
        func_80052CE4(D_800EF348);
    }
    var_s1 = 0;
    var_s0 = arg0;
    *(s32 *)(*(u8 **)(arg0 + 0x34) + 8) = 0x01000000;
    temp_s3 = *(s32 *)(arg1 + 0x28);
    do {
        *(void **)(var_s0 + 0x38) = func_8004ED50(temp_s3);
        var_s1 += 1;
        var_s0 += 4;
    } while (var_s1 < 4);
    *(s32 *)(arg0 + 0x48) = createIndexedTextObj(0, 0, 0, D_80001E60, 0);
    temp_v0 = createSpriteFromDesc(D_800810E8);
    *(void **)(arg0 + 0x4C) = temp_v0;
    *(s32 *)((u8 *)temp_v0 + 4) = 0;
    *(void **)(arg0 + 0x50) = func_8004EE20(temp_s3);
    *(s16 *)(arg0 + 0x5A) = arg2;
    *(s16 *)(arg0 + 0x28) = 1;
}

