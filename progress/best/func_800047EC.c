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

s32 writeSaveSlot(void *, s32);                     /* extern */
s32 func_80005610(void *);                          /* extern */
M2C_UNK func_8000568C(s32);                         /* extern */
M2C_UNK func_800056AC(s32, s16);                    /* extern */
void *func_8003C3B0(void *);                        /* extern */
M2C_UNK freeCreditScreen(void *, u16);                 /* extern */
s32 func_8003C834(void *);                          /* extern */
s32 func_80050A20(void *);                          /* extern */
s32 runStringScreen(s32, s16, M2C_UNK);               /* extern */
M2C_UNK func_80052CE4(s32);                         /* extern */
M2C_UNK func_80062CF4();                            /* extern */
s32 func_80067490(M2C_UNK *);                       /* extern */
s32 resolveStreamTable(s32, M2C_UNK *);                  /* extern */
s32 allocMenuScaleObject(M2C_UNK *, void *);               /* extern */
M2C_UNK cdStreamUpdate(s32, M2C_UNK *, void *);      /* extern */
s32 createRecord(M2C_UNK);                         /* extern */
extern s16 D_8007BAA4;
extern s16 D_800AF1C6;
extern s16 saveWriteDone;
extern s16 pakFormatPending;
extern s16 pakReady;
extern s32 D_800EE134;
extern M2C_UNK D_800EE1C0;
extern s16 D_800EE2C0;
extern s32 D_800EF348;
extern s16 D_800F14AC;
extern M2C_UNK D_800F32F0;
extern M2C_UNK D_800F3788;
extern M2C_UNK D_800F61A0;
extern s16 D_800F6F7C;
extern s16 D_800F6F8A;

void func_800047EC(void *arg0) {
    M2C_UNK *temp_s1_2;
    M2C_UNK *var_v1;
    s16 temp_v0_6;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_7;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    u16 temp_a1;
    void *temp_s1;
    void *temp_v0_3;

    temp_s1 = &D_800F3788 + 0x48;
    temp_v0 = allocMenuScaleObject(&D_800F3788, temp_s1);
    M2C_FIELD(arg0, s32 *, 0x10) = temp_v0;
    cdStreamUpdate(temp_v0, &D_800F3788, temp_s1);
    temp_s1_2 = &D_800F3788 - 0x618;
    temp_v0_2 = func_80067490(temp_s1_2);
    M2C_FIELD(arg0, s32 *, 0x94) = temp_v0_2;
    M2C_FIELD(arg0, s32 *, 0x14) = temp_v0_2;
    resolveStreamTable(temp_v0_2, temp_s1_2);
    M2C_FIELD(arg0, s32 *, 0x98) = func_80067490(&D_800F3788 - 0x498);
loop_1:
    if (resolveStreamTable(M2C_FIELD(arg0, s32 *, 0x98), &D_800F32F0) != 0) {
        func_80052CE4(D_800EF348);
        goto loop_1;
    }
    M2C_FIELD(arg0, s32 *, 0x84) = createRecord(0x17);
    D_800EE134 = func_80050A20(arg0);
loop_4:
    D_8007BAA4 = 1;
    temp_v0_3 = func_8003C3B0(arg0);
    var_s0 = 0;
    temp_a1 = M2C_FIELD(temp_v0_3, u16 *, 0x4E);
    temp_v0_4 = func_8003C834(temp_v0_3) + 2;
    M2C_FIELD(arg0, u16 *, 0x838) = (u16) M2C_FIELD(temp_v0_3, u16 *, 0x4C);
    M2C_FIELD(arg0, u16 *, 0x82) = (u16) M2C_FIELD(temp_v0_3, u16 *, 0x4A);
    freeCreditScreen(temp_v0_3, temp_a1);
    var_v1 = &D_800EE1C0;
    D_800F6F8A = 0;
    D_800F14AC = 0;
    M2C_FIELD(&D_800F61A0, s32 *, 4) = 0;
    M2C_FIELD(&D_800F61A0, s32 *, 0) = 0;
    D_800EE2C0 = 0;
    D_800F6F7C = 0;
    D_8007BAA4 = 0;
    do {
        M2C_FIELD(var_v1, s16 *, 2) = 0;
        M2C_FIELD(var_v1, s16 *, 0) = 0;
        var_s0 += 1;
        var_v1 += 4;
    } while (var_s0 < 0x1C);
    temp_v0_5 = func_80005610(arg0);
    func_800056AC(temp_v0_5, (s16) (temp_a1 + temp_v0_4));
    func_8000568C(temp_v0_5);
    saveWriteDone = 0;
    var_s1 = 0;
loop_7:
    var_s0_2 = 0;
    do {
        temp_v0_6 = D_800AF1C6;
        if (temp_v0_6 == 1) {
            runStringScreen(D_800EE134, 0x12, -1);
        }
        if (temp_v0_6 == -1) {
            runStringScreen(D_800EE134, 0x13, -1);
        }
        temp_v0_7 = writeSaveSlot(arg0, var_s0_2);
        if (temp_v0_7 == -2) {
            var_s1 += 1;
            goto block_20;
        }
        var_s0_2 = 2;
        if (temp_v0_7 < 0) {
            if (runStringScreen(D_800EE134, (s16) (temp_v0_7 * -1), -1) > 0) {
                var_s0_2 = -1;
                goto block_20;
            }
            var_s0_2 = 3;
        } else {
block_20:
            var_s0_2 += 1;
        }
    } while (var_s0_2 < 2);
    if ((var_s1 == 2) && (pakReady != 0)) {
        var_s1 = 0;
        if (runStringScreen(D_800EE134, 0x11, -1) == 0) {
            goto loop_7;
        }
    }
    if ((saveWriteDone != 0) && (pakFormatPending != 0) && (pakReady != 0)) {
        runStringScreen(D_800EE134, 0x10, -1);
    }
    func_80062CF4();
    goto loop_4;
}
