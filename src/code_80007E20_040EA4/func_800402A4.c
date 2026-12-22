#include "common_local_source_201863463545.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_800402A4(void *arg0) {
    s32 i;
    s32 j;
    s8 *p;
    s32 *q;

    func_8003252C(M2C_FIELD(arg0, s32 *, 0xAC));
    for (i = 0; i < 3; i++) {
        func_80042460(((s32 *)((s8 *)arg0 + 0xA0))[i]);
    }
    func_8006750C(M2C_FIELD(arg0, s32 *, 0xB0));
    func_8003252C(M2C_FIELD(arg0, s32 *, 0x9C));
    func_8003252C(M2C_FIELD(arg0, s32 *, 0x98));
    func_8003252C(M2C_FIELD(arg0, s32 *, 0x94));
    func_80065B60(M2C_FIELD(arg0, s32 *, 0x90));
    for (i = 0; i < 4; i++) {
        func_80065B60(((s32 *)((s8 *)arg0 + 0x80))[i]);
    }
    func_800420E0(M2C_FIELD(arg0, s32 *, 0x7C));
    func_80065B60(M2C_FIELD(arg0, s32 *, 0x78));
    func_80065B60(M2C_FIELD(arg0, s32 *, 0x74));
    for (i = 0, p = arg0; i < 2; i++, p += 0xC) {
        q = (s32 *)(p + 0x5C);
        for (j = 0; j < 3; j++) {
            func_8003252C(q[j]);
        }
    }
    for (i = 0, p = arg0; i < 3; i++, p += 0xC) {
        q = (s32 *)(p + 0x38);
        for (j = 0; j < 3; j++) {
            func_8003252C(q[j]);
        }
    }
    func_80066424(M2C_FIELD(arg0, s32 *, 0x34));
    func_80066424(M2C_FIELD(arg0, s32 *, 0x30));
    func_80066798(M2C_FIELD(arg0, s32 *, 0x2C));
    func_8003CF88(arg0);
}
