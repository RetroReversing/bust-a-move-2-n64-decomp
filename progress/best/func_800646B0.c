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

void alLink(void *, void **); /* matched callee */
void alUnlink(void *); /* matched callee */
s32 osPiStartDma(u8 *, s32, s32, s32, s32, s32, s32); /* matched callee */
s32 osVirtualToPhysical(s32); /* matched callee */
extern s32 D_800B01AC;
extern char D_800B5F00[];
extern char D_800E8160[];
extern void **D_800F3B6C;
extern s32 amDmaFrameCount;
extern s32 amDmaState;

s32 func_800646B0(s32 arg0, s32 arg1) {
    s32 *temp_a0;
    s32 *temp_s0;
    s32 *temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_v0;
    s32 var_s0;
    u8 *temp_a0_2;
    void **var_s0_2;
    void **var_s1;

    var_s0_2 = NULL;
    var_s1 = D_800F3B6C;
    if (var_s1 != NULL) {
loop_1:
        temp_v0 = M2C_FIELD(var_s1, s32 *, 8);
        if (arg0 >= temp_v0) {
            var_s0_2 = var_s1;
            if ((temp_v0 + 0x400) < (arg0 + arg1)) {
                var_s1 = (void **) M2C_FIELD(var_s1, s32 **, 0);
                if (var_s1 == NULL) {
                    goto block_4;
                }
                goto loop_1;
            }
            M2C_FIELD(var_s1, s32 *, 0xC) = (s32) amDmaFrameCount;
            return osVirtualToPhysical((M2C_FIELD(var_s1, s32 *, 0x10) + arg0) - M2C_FIELD(var_s1, s32 *, 8));
        }
        goto block_4;
    }
block_4:
    temp_s1 = M2C_FIELD(&amDmaState, s32 **, 8);
    temp_a0 = temp_s1;
    M2C_FIELD(&amDmaState, s32 **, 8) = (s32 *) M2C_FIELD(temp_s1, s32 **, 0);
    alUnlink(temp_a0);
    if (var_s0_2 != NULL) {
        alLink(temp_s1, var_s0_2);
        var_s0 = arg0 & 1;
    } else {
        temp_s0 = M2C_FIELD(&amDmaState, s32 **, 4);
        if (M2C_FIELD(&amDmaState, s32 **, 4) != NULL) {
            M2C_FIELD(&amDmaState, s32 **, 4) = temp_s1;
            M2C_FIELD(temp_s1, s32 **, 0) = temp_s0;
            M2C_FIELD(temp_s1, s32 *, 4) = 0;
            M2C_FIELD(temp_s0, s32 **, 4) = temp_s1;
        } else {
            M2C_FIELD(&amDmaState, s32 **, 4) = temp_s1;
            M2C_FIELD(temp_s1, s32 **, 0) = NULL;
            M2C_FIELD(temp_s1, s32 *, 4) = 0;
        }
        var_s0 = arg0 & 1;
    }
    temp_s3 = arg0 - var_s0;
    temp_s2 = M2C_FIELD(temp_s1, s32 *, 0x10);
    M2C_FIELD(temp_s1, s32 *, 8) = temp_s3;
    temp_a0_2 = (D_800B01AC * 0x18) + D_800E8160;
    M2C_FIELD(temp_s1, s32 *, 0xC) = (s32) amDmaFrameCount;
    D_800B01AC += 1;
    osPiStartDma(temp_a0_2, 0, 0, temp_s3, temp_s2, 0x400, (s32) &D_800B5F00);
    return osVirtualToPhysical(temp_s2) + var_s0;
}
