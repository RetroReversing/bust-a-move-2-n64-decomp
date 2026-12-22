#include "common_local_source_201863463455.h"

s32 func_8000430C();
extern s32 D_8007EEB8[];
extern s16 D_8007EF0C[];
extern s32 *D_8007EEE0[];

void func_8003891C(void *arg0, s32 arg1) {
    s32 index;

    if (arg1 == 10) {
        func_8000430C(arg0, 0, D_8007EEB8);
    } else {
        index = D_8007EF0C[arg1];
        func_8000430C(arg0, index, D_8007EEE0[index]);
    }
    *(s16 *) ((u8 *) arg0 + 0x46) = arg1;
}
