#include "common_local_source_201863463395.h"

s32 func_8000430C();
extern s32 D_8007E670[];
extern s16 D_8007E6B4[];
extern s32 *D_8007E698[];

void func_80035CFC(void *arg0, s32 arg1) {
    s32 index;

    if (arg1 == 10) {
        func_8000430C(arg0, 0, D_8007E670);
    } else {
        index = D_8007E6B4[arg1];
        func_8000430C(arg0, index, D_8007E698[index]);
    }
}
