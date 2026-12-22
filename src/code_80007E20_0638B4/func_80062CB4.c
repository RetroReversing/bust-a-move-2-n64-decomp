#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern u16 padResetFlag;
extern u16 connectedPadMask;
/* Returns 1 if the reset flag is set for padBit and that pad is not connected, else 0. */ s32 func_80062CB4(s32 padBit) {
    if ((padResetFlag & padBit) && !(connectedPadMask & padBit)) {
        return 1;
    }
    return 0;
}

