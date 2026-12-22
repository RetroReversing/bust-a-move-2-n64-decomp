#include "common_local_source_201863464112.h"

extern u16 D_800F3B78;
extern u16 D_800EF35C;
s32 func_80062CB4(s32 arg0) {
    if ((D_800F3B78 & arg0) && !(D_800EF35C & arg0)) {
        return 1;
    }
    return 0;
}
