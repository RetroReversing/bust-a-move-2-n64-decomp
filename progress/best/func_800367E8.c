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

void cdStreamApply(void *); /* matched callee */
s32 cdStreamOpen(s32); /* matched callee */
void cdStreamTick(void *, void *); /* matched callee */
s32 cdStreamUpdate(void *, void *, void *); /* matched callee */
s32 createSpriteChild(s32); /* matched callee */
void freeGameBlockWithPayload(void *); /* matched callee */
void initSpriteObject(void *, s16, s16, u8 *, u8 *); /* matched callee */
void *allocMenuScaleObject(M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK releaseHandleStub(s32);                     /* extern */

void func_800367E8(void *arg0, s16 arg1, s32 arg2) {
    s32 unset_v0;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_v0;

    initSpriteObject(arg0, 0, 0, NULL, (u8 *)0x800F3578);
    M2C_FIELD(arg0, s32 *, 0) = 0x8007EA80;
    if (arg2 == 0) {
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), s32 *, 4) = 0x800040;
    }
    M2C_FIELD(arg0, s16 *, 0x2A) = -0x37;
    M2C_FIELD(arg0, u16 *, 0x28) = (u16) *(s32 *)(0x8007EA00 + (arg1 * 2));
    M2C_FIELD(arg0, M2C_UNK **, 0x40) = allocMenuScaleObject(0x800F39B0, 0x800F3A28);
loop_3:
    if (cdStreamUpdate(M2C_FIELD(arg0, M2C_UNK **, 0x40), (void *)0x800F39B0, (void *)0x800F3A28) != 0) {
        releaseHandleStub(*(s32 *)0x800EF348);
        goto loop_3;
    }
    temp_v0 = createSpriteChild(M2C_FIELD(arg0, s32 *, 0x1C));
    M2C_FIELD(arg0, s32 *, 0x44) = temp_v0;
    M2C_FIELD(temp_v0, u16 *, 0x28) = (u16) *(s32 *)(0x8007EA00 + (arg1 * 2));
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x44), s16 *, 0x2A) = -0x38;
    M2C_FIELD(arg0, s16 *, 0x48) = arg1;
    temp_s0 = cdStreamOpen(0x800F2BD0);
    temp_a0 = temp_s0;
loop_6:
    cdStreamTick((void *) temp_a0, (void *)0x800F2BD0);
    if (unset_v0 != 0) {
        releaseHandleStub(*(s32 *)0x800EF348);
        goto loop_6;
    }
    cdStreamApply((void *) temp_s0);
    freeGameBlockWithPayload((void *) temp_s0);
}
