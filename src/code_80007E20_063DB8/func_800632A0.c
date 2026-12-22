#include "common_local_source_201863464124.h"

typedef struct { u32 a, b; } Hp;
extern s32 D_80000300; extern u8 D_800B00A0[], D_800B07B0[], D_800B1070[], D_800EDC50[], D_800EE138[], D_800EE158[], D_800EF344[], D_800F14F0[]; extern void *D_800EE26C; extern s32 D_800EF364; extern Hp D_800F3C60;
void func_8005AC04(void *, s32, s32, void *); void func_800613D4(void); void func_80061970(void); void func_80003920(void); void func_800623E8(void); void func_800634F0(void); void func_80064CFC(void);
void func_8006391C(void *, void *); void osCreateMesgQueue(void *, void *, s32); void osViBlack(u8); void osViSetEvent(void *, s32, u32); void osViSetMode(void *); void osViSetSpecialFeatures(u32);
void func_800632A0(void) {
    func_800634F0();
    D_800EE26C = D_800B00A0;
    osCreateMesgQueue(D_800EE158, D_800F14F0, 1);
    osCreateMesgQueue(D_800EDC50, D_800EF344, 1);
    osViSetEvent(D_800EDC50, D_800EF364, 1);
    func_800623E8();
    func_8006391C(D_800EE138, D_800EDC50);
    if (D_80000300 == 1) osViSetMode(D_800B07B0); else osViSetMode(D_800B1070);
    osViBlack(1);
    osViSetSpecialFeatures(0x82);
    func_80061970();
    func_80064CFC();
    D_800F3C60.a = 0x80280000; D_800F3C60.b = 0x802A5800;
    func_8005AC04((void *) 0x80280000, 0x10001, 0x4B000, (void *) 0x80280000);
    func_800613D4();
    func_80003920();
}
