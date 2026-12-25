#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 cdStreamDisabled;
extern s32 cdStreamTable;

/* Stores the CD stream table and disables CD streaming when the table address is not 4-byte aligned. */ s32 setCdStreamTable(s32 table) {
    cdStreamTable = table;
    if (table & 3) {
        cdStreamDisabled = 1;
    } else {
        cdStreamDisabled = 0;
    }
    return 0;
}
