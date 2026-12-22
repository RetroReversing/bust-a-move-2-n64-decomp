#include "common_local_source_201863463601.h"

s32 func_8000430C();
extern s16 D_8007FD00[];

void func_80044130(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_8000430C(arg0, D_8007FD00[arg1], 0);
    }
}
