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

void resetPooledObjectState(void *); /* matched callee */
void clearPanelState(void *); /* matched callee */
s32 nextRandom(void); /* matched callee */
s16 lookupEntryValue(s32, s16);                        /* extern */
M2C_UNK seedRandom(s16);                         /* extern */
extern M2C_UNK D_8007CC20;
extern M2C_UNK D_8007CC28;
extern M2C_UNK D_8007CC30;
extern M2C_UNK D_8007E118;

void func_80016BBC(void *arg0, void **arg1) {
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 temp_v0_5;
    s16 temp_v0_6;
    s16 var_a0;
    s16 var_a0_3;
    s32 var_a0_2;
    s32 var_a0_4;
    s32 var_s1;
    void *(**var_v1)(s32, s32, s32, M2C_UNK *);
    void *(**var_v1_2)(s32, s32, s32, M2C_UNK *);
    void **temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;

    resetPooledObjectState(arg0);
    var_s1 = 0;
    clearPanelState(M2C_FIELD(arg0, M2C_UNK **, 0x80));
    temp_a0 = M2C_FIELD(arg0, void ***, 0x90);
    M2C_FIELD(*temp_a0, M2C_UNK (**)(void **), 0x20)(temp_a0);
    temp_v0 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x44), s16 *, 0x9C);
    if (temp_v0 != 0) {
        var_s1 = temp_v0 < 3;
    }
    temp_a0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x84);
    if (temp_a0_2 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_a0_2, M2C_UNK **, 0), M2C_UNK (**)(void *), 4)(temp_a0_2);
    }
    temp_a0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x88);
    if (temp_a0_3 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_a0_3, M2C_UNK **, 0), M2C_UNK (**)(void *), 4)(temp_a0_3);
    }
    temp_v0_2 = lookupEntryValue(M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s16 *, 0x4A));
    if (temp_v0_2 == 0) {
        seedRandom(M2C_FIELD(arg0, s16 *, 0x78));
        temp_v0_3 = nextRandom();
        var_a0 = temp_v0_3;
        M2C_FIELD(arg0, s16 *, 0x78) = temp_v0_3;
        if (temp_v0_3 < 0) {
            var_a0 = temp_v0_3 + 7;
        }
        var_a0_2 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x44), s32 *, 0x14);
        var_v1 = ((s32) ((M2C_FIELD((((s32) ((temp_v0_3 - ((var_a0 >> 3) * 8)) << 0x10) >> 0xF) + arg0), u16 *, 0x52) - 1) << 0x10) >> 0xE) + (var_s1 * 0x38) + &D_8007CC30;
    } else {
        var_a0_2 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x44), s32 *, 0x14);
        var_v1 = ((temp_v0_2 - 1) * 4) + (var_s1 * 0x38) + &D_8007CC30;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x84) = ((M2C_UNK (*)())var_v1)(var_a0_2, M2C_FIELD(arg0, s32 *, 0x70), var_s1, &D_8007CC30);
    temp_v0_4 = (u16) M2C_FIELD(arg0, s16 *, 0x4A) + 1;
    M2C_FIELD(arg0, s16 *, 0x4A) = temp_v0_4;
    temp_v0_5 = lookupEntryValue(M2C_FIELD(arg0, s32 *, 0x4C), temp_v0_4);
    if (temp_v0_5 == 0) {
        seedRandom(M2C_FIELD(arg0, s16 *, 0x78));
        temp_v0_6 = nextRandom();
        var_a0_3 = temp_v0_6;
        M2C_FIELD(arg0, s16 *, 0x78) = temp_v0_6;
        if (temp_v0_6 < 0) {
            var_a0_3 = temp_v0_6 + 7;
        }
        var_a0_4 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x44), s32 *, 0x14);
        var_v1_2 = ((s32) ((M2C_FIELD((((s32) ((temp_v0_6 - ((var_a0_3 >> 3) * 8)) << 0x10) >> 0xF) + arg0), u16 *, 0x52) - 1) << 0x10) >> 0xE) + (var_s1 * 0x38) + &D_8007CC30;
    } else {
        var_a0_4 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x44), s32 *, 0x14);
        var_v1_2 = ((temp_v0_5 - 1) * 4) + (var_s1 * 0x38) + &D_8007CC30;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x88) = ((M2C_UNK (*)())var_v1_2)(var_a0_4, M2C_FIELD(arg0, s32 *, 0x70), var_s1, &D_8007CC30);
    M2C_FIELD(arg0, s16 *, 0x4A) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x4A) + 1);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x84), s16 *, 0x28) = (s16) (*((M2C_FIELD(arg0, s16 *, 0x6E) * 2) + &D_8007CC20) - 8);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x84), s16 *, 0x2A) = 0x48;
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x88), s16 *, 0x28) = (s16) (*((M2C_FIELD(arg0, s16 *, 0x6E) * 2) + &D_8007CC28) + 0x20);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x88), s16 *, 0x2A) = 0x58;
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x74), M2C_UNK **, 0x18), u16 *, 0x14) = (u16) *(((M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x84), s16 *, 0x60) - 1) * 4) + &D_8007E118);
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x74), M2C_UNK **, 0x18), u16 *, 0x16) = (u16) M2C_FIELD((((M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x84), s16 *, 0x60) - 1) * 4) + &D_8007E118), u16 *, 2);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x74), s16 *, 0x50) = (s16) ((u16) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x84), s16 *, 0x60) - 1);
    M2C_FIELD(*arg1, M2C_UNK (**)(void **, void *), 8)(arg1, M2C_FIELD(arg0, M2C_UNK **, 0x84));
    M2C_FIELD(*arg1, M2C_UNK (**)(void **, void *), 8)(arg1, M2C_FIELD(arg0, M2C_UNK **, 0x88));
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
}
