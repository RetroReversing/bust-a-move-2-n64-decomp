#include "common_local_source_201863464112.h"

extern u16 padResetFlag;
extern u16 connectedPadMask;
/* Returns 1 if the reset flag is set for padBit and that pad is not connected, else 0. */ s32 isUnconnectedPadReset(s32 padBit) {
    if ((padResetFlag & padBit) && !(connectedPadMask & padBit)) {
        return 1;
    }
    return 0;
}
