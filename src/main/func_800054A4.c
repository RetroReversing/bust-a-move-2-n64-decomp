#include "common_local_source_201863462931.h"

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

M2C_UNK func_8005AC58(M2C_UNK);                     /* extern */
M2C_UNK func_8005CB00(M2C_UNK, M2C_UNK, s32);       /* extern */
M2C_UNK func_8005CB9C(s32);                         /* extern */
M2C_UNK func_8005D098(M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_80061354(s16, s16);                    /* extern */
M2C_UNK func_80061368();                            /* extern */
M2C_UNK func_80061370();                            /* extern */
M2C_UNK func_8006139C(M2C_UNK);                     /* extern */
M2C_UNK func_800633C4(s32);                         /* extern */
extern s16 D_8007C150;
extern s16 D_800AF1A8;
extern M2C_UNK D_800EE248;

void func_800054A4(void *arg0, void *arg1) {
    M2C_UNK (*temp_v0)(void **, void *);
    void **temp_a0;
    void *var_s0;

    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) D_800AF1A8;
    func_800633C4(M2C_FIELD(((D_800AF1A8 * 4) + arg0), s32 *, 0x24));
    func_8005CB00(0, 0, M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x2C) * 4) + arg0), s32 *, 0x1C));
    func_80061354(M2C_FIELD(&D_800EE248, s16 *, 0), M2C_FIELD(&D_800EE248, s16 *, 2));
    var_s0 = M2C_FIELD(arg1, void **, 8);
    if (var_s0 != NULL) {
        do {
            temp_a0 = M2C_FIELD(var_s0, void ***, 4);
            temp_v0 = M2C_FIELD(*temp_a0, M2C_UNK (**)(void **, void *), 0x1C);
            var_s0 = M2C_FIELD(var_s0, void **, 0);
            temp_v0(temp_a0, arg0);
        } while (var_s0 != NULL);
    }
    func_8006139C(0);
    func_8005AC58(1);
    func_80061368();
    if (D_8007C150 != 0) {
        func_8005D098(0, 0, 0, M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x2C) * 4) + arg0), s32 *, 0x1C));
    }
    func_8005CB9C(M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x2C) * 4) + arg0), s32 *, 0x1C));
    func_80061370();
}
