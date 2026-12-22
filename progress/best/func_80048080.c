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

M2C_UNK advanceSpriteAnim(void *);             /* extern */
M2C_UNK setSpriteAnimFrame(void *, s16, M2C_UNK *);      /* extern */
s32 lookupSinTable();         /* extern */
extern M2C_UNK D_80080110;

void func_80048080(void *arg0) {
    s32 sp14;
    s16 temp_a1;
    s16 temp_a1_3;
    s16 temp_v1;
    s16 temp_v1_2;
    s16 var_a1;
    s16 var_a1_2;
    s32 temp_s1;
    s32 var_v1;
    u16 temp_a1_2;
    u16 temp_a2;
    u16 temp_a2_2;
    u16 temp_v0;

    temp_v1 = M2C_FIELD(arg0, s16 *, 0x58);
    temp_s1 = M2C_FIELD(arg0, s32 *, 4);
    switch (temp_v1) {                              /* irregular */
    case 0:
        temp_v0 = M2C_FIELD(arg0, u16 *, 0x54) - 1;
        M2C_FIELD(arg0, u16 *, 0x54) = temp_v0;
        if (temp_v0 & 0x8000) {
            M2C_FIELD(arg0, s16 *, 0x58) = 1;
            setSpriteAnimFrame(arg0, M2C_FIELD(arg0, s16 *, 0x56), &D_80080110);
            return;
        }
        return;
    case 1:
        advanceSpriteAnim(arg0);
        temp_v1_2 = M2C_FIELD(arg0, s16 *, 0x28);
        temp_a1 = M2C_FIELD(arg0, s16 *, 0x2A);
        sp14 = (s32) temp_a1;
        M2C_FIELD(arg0, s32 *, 0x40) = (s32) (M2C_FIELD(arg0, s32 *, 0x40) + ((s32) ((M2C_FIELD(arg0, s16 *, 0x50) - temp_v1_2) << 0x10) >> 6));
        M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) + ((s32) ((-0xB0 - temp_a1) << 0x10) >> 5));
        M2C_FIELD(arg0, s16 *, 0x28) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x28) + (s16) M2C_FIELD(arg0, s32 *, 0x40));
        temp_a1_2 = M2C_FIELD(arg0, u16 *, 0x42);
        temp_a2 = M2C_FIELD(arg0, u16 *, 0x46);
        M2C_FIELD(arg0, s16 *, 0x2A) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x2A) + (s16) M2C_FIELD(arg0, s32 *, 0x44));
        M2C_FIELD(arg0, s32 *, 0x40) = (s32) temp_a1_2;
        M2C_FIELD(arg0, s32 *, 0x44) = (s32) temp_a2;
        M2C_FIELD(arg0, s16 *, 0x2A) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x2A) + (lookupSinTable(temp_s1 << 8, (s16) temp_a1_2, temp_a2, (u16) M2C_FIELD(arg0, s16 *, 0x28), (s32) temp_v1_2) / 4096));
        if ((M2C_FIELD(arg0, s16 *, 0x5A) + 0x80) < 0x1001) {
            var_a1 = (u16) M2C_FIELD(arg0, s16 *, 0x5A) + 0x80;
        } else {
            var_a1 = 0x1000;
        }
        M2C_FIELD(arg0, s16 *, 0x5A) = var_a1;
        M2C_FIELD(arg0, s16 *, 0x2C) = var_a1;
        M2C_FIELD(arg0, s16 *, 0x2E) = var_a1;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s16 *, 0x20) = var_a1;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u16 *, 0x22) = (u16) M2C_FIELD(arg0, s16 *, 0x5A);
        if (sp14 < -0x9F) {
            M2C_FIELD(arg0, s16 *, 0x58) = 2;
            return;
        }
        break;
    case 2:
        advanceSpriteAnim(arg0);
        temp_a1_3 = M2C_FIELD(arg0, s16 *, 0x2A);
        sp14 = (s32) temp_a1_3;
        M2C_FIELD(arg0, s32 *, 0x40) = (s32) (M2C_FIELD(arg0, s32 *, 0x40) + ((s32) ((M2C_FIELD(arg0, s16 *, 0x50) - M2C_FIELD(arg0, s16 *, 0x28)) << 0x10) >> 5));
        M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) + ((s32) ((M2C_FIELD(arg0, s16 *, 0x52) - temp_a1_3) << 0x10) >> 6));
        temp_a2_2 = M2C_FIELD(arg0, u16 *, 0x46);
        M2C_FIELD(arg0, s16 *, 0x28) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x28) + (s16) M2C_FIELD(arg0, s32 *, 0x40));
        M2C_FIELD(arg0, s16 *, 0x2A) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x2A) + (s16) M2C_FIELD(arg0, s32 *, 0x44));
        M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(arg0, u16 *, 0x42);
        M2C_FIELD(arg0, s32 *, 0x44) = (s32) temp_a2_2;
        if ((M2C_FIELD(arg0, s16 *, 0x5A) + 0x40) < 0x1001) {
            var_a1_2 = (u16) M2C_FIELD(arg0, s16 *, 0x5A) + 0x40;
        } else {
            var_a1_2 = 0x1000;
        }
        M2C_FIELD(arg0, s16 *, 0x5A) = var_a1_2;
        M2C_FIELD(arg0, s16 *, 0x2C) = var_a1_2;
        M2C_FIELD(arg0, s16 *, 0x2E) = var_a1_2;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s16 *, 0x20) = var_a1_2;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u16 *, 0x22) = (u16) M2C_FIELD(arg0, s16 *, 0x5A);
        var_v1 = lookupSinTable(temp_s1 << 8, var_a1_2, temp_a2_2);
        if (var_v1 < 0) {
            var_v1 += 0xFFF;
        }
        M2C_FIELD(arg0, s16 *, 0x2A) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x2A) + (var_v1 >> 0xC));
        break;
    }
}
