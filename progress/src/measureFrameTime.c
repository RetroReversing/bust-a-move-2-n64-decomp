/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80069390();                                /* extern */
extern s32 D_800EF340;
extern s32 D_800F6B4C;

void measureFrameTime(void) {
    D_800F6B4C = func_80069390() - D_800EF340;
}
