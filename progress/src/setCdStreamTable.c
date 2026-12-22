/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 cdStreamDisabled;
extern s32 cdStreamTable;

s32 setCdStreamTable(s32 arg0) {
    cdStreamTable = arg0;
    if (arg0 & 3) {
        cdStreamDisabled = 1;
    } else {
        cdStreamDisabled = 0;
    }
    return 0;
}
