#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 func_80062764(s32 a);

void func_80066A7C(void *arg0) {
    void **var_s0;
    s32 temp_s1;
    void **temp_a0;
    void (*temp_v0)(void **, s32);

    temp_s1 = (func_80062764(1) & 0xFFFF) | 0x10000;
    var_s0 = ((void ***)arg0)[2];
    if (var_s0 != NULL) {
        do {
            temp_a0 = ((void ***)var_s0)[1];
            temp_v0 = (void (*)(void **, s32))((void ***)*temp_a0)[6];
            var_s0 = (void **)*var_s0;
            temp_v0(temp_a0, temp_s1);
        } while (var_s0 != NULL);
    }
}

