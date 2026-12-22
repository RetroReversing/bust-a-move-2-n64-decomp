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

M2C_UNK drawSpriteObject(s32, s32, s32);               /* extern */
M2C_UNK wrapAnimCounters(s32, s32, s32);               /* extern */

void drawSpriteParts(void *arg0, void *arg1) {
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_a2_3;
    s32 temp_a2_4;

    temp_a2 = M2C_FIELD(arg1, s32 *, 0x2C);
    wrapAnimCounters(M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(((temp_a2 * 4) + arg1), s32 *, 0x1C), temp_a2);
    temp_a2_2 = M2C_FIELD(arg1, s32 *, 0x2C);
    drawSpriteObject(M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(((temp_a2_2 * 4) + arg1), s32 *, 0x1C), temp_a2_2);
    temp_a2_3 = M2C_FIELD(arg1, s32 *, 0x2C);
    drawSpriteObject(M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(((temp_a2_3 * 4) + arg1), s32 *, 0x1C), temp_a2_3);
    temp_a2_4 = M2C_FIELD(arg1, s32 *, 0x2C);
    drawSpriteObject(M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(((temp_a2_4 * 4) + arg1), s32 *, 0x1C), temp_a2_4);
}
