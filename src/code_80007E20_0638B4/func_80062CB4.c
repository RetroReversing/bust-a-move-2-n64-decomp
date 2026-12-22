#include "common_local_source_201863464112.h"

extern u16 padResetFlag;
extern u16 connectedPadMask;
s32 func_80062CB4(s32 arg0) {
    if ((padResetFlag & arg0) && !(connectedPadMask & arg0)) {
        return 1;
    }
    return 0;
}
