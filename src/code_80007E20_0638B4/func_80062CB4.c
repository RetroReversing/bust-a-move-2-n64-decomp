#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern u16 padResetFlag;
extern u16 connectedPadMask;
s32 func_80062CB4(s32 arg0) {
    if ((padResetFlag & arg0) && !(connectedPadMask & arg0)) {
        return 1;
    }
    return 0;
}

