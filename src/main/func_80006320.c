#include "common_local_source_201863462944.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_80005DF8(void *);                      /* extern */
M2C_UNK func_800305C8(s32);                         /* extern */
M2C_UNK func_8003252C(s32);                         /* extern */
M2C_UNK func_8003576C(s32);                         /* extern */
M2C_UNK func_80065B60(s32);                         /* extern */
M2C_UNK func_80066798(s32);                         /* extern */
extern s16 D_800AF1EC;
extern s32 D_800B1634;
extern s32 D_800B1638;

void func_80006320(void *arg0) {
    void **temp_a0;

    temp_a0 = M2C_FIELD(arg0, void ***, 0x28);
    M2C_FIELD(*temp_a0, M2C_UNK (**)(void **), 4)(temp_a0);
    func_8003576C(M2C_FIELD(arg0, s32 *, 0x7C));
    func_8003576C(M2C_FIELD(arg0, s32 *, 0x80));
    func_8003252C(M2C_FIELD(arg0, s32 *, 0x84));
    func_8003252C(M2C_FIELD(arg0, s32 *, 0x88));
    func_800305C8(M2C_FIELD(arg0, s32 *, 0x38));
    func_80065B60(M2C_FIELD(arg0, s32 *, 0x60));
    func_8003252C(M2C_FIELD(arg0, s32 *, 0x64));
    func_80065B60(M2C_FIELD(arg0, s32 *, 0x54));
    func_8003252C(M2C_FIELD(arg0, s32 *, 0x44));
    func_8003252C(M2C_FIELD(arg0, s32 *, 0x48));
    func_8003252C(M2C_FIELD(arg0, s32 *, 0x4C));
    func_8003252C(M2C_FIELD(arg0, s32 *, 0x50));
    func_8003252C(M2C_FIELD(arg0, s32 *, 0x90));
    func_8003252C(D_800B1638);
    func_8003252C(D_800B1634);
    func_8003252C(M2C_FIELD(arg0, s32 *, 0x74));
    func_80065B60(M2C_FIELD(arg0, s32 *, 0x78));
    func_80066798(M2C_FIELD(arg0, s32 *, 0x40));
    D_800AF1EC = 0;
    func_80005DF8(arg0);
}
