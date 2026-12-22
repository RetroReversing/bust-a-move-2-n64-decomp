/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 resetCdStreamObject();
extern char D_800B0200[];

void func_80065FA8(s32 **arg0) {
    resetCdStreamObject(arg0, 0);
    *arg0 = D_800B0200;
}
