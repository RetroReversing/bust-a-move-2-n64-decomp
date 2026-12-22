#include "common_local_source_201863464231.h"

s32 func_80065A00();
extern s32 D_800B0300;

void func_80067AA0(s32 arg0, s32 arg1, s32 arg2, s16 arg3) {
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s32 var_s6;
    s32 var_s1;
    char *var_s0;

    var_s2 = arg1;
    var_s3 = arg2;
    var_s6 = var_s2;
    var_s5 = var_s3;
    if (arg3 < 0) {
        var_s1 = 0;
        var_s4 = var_s2 << 16;
        var_s2 = var_s3 << 16;
        var_s0 = (char *)&D_800B0300;
        do {
            func_80065A00((s16)var_s1, var_s4 >> 16, var_s2 >> 16);
            *(s16 *)var_s0 = var_s6;
            *(s16 *)(var_s0 + 2) = var_s5;
            /*__repair_update_run*/do { var_s1 += 1;
            var_s0 += 4; } while (0);
        } while (var_s1 < 0x18);
    } else {
        func_80065A00(arg3, (s16)arg1, (s16)arg2);
        {
            s8 *__run_D_800B0300 = (s8 *) &D_800B0300;
            *(s16 *)((char *)__run_D_800B0300 + arg3 * 4) = arg1;
            *(s16 *)((char *)__run_D_800B0300 + arg3 * 4 + 2) = arg2;
        }
    }
}
