#include "common_local_source_201863463592.h"

s32 func_8000430C();
extern s16 D_8007FC40[];

void func_80043E10(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_8000430C(arg0, D_8007FC40[arg1], 0);
    }
}
