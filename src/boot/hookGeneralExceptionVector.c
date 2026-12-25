#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern u32 gSavedExceptionVectorWord0;
extern u32 gSavedExceptionVectorWord1;

/* Saves the two words at the general exception vector (0x80000180) and replaces them with a jump to 0x8000043C. */
void hookGeneralExceptionVector(void) {
    u32 *vector = (u32 *)0x80000180;
    u32 oldWord0 = vector[0];
    u32 oldWord1 = vector[1];

    vector[0] = 0x0800010F;
    vector[1] = 0;
    gSavedExceptionVectorWord0 = oldWord0;
    gSavedExceptionVectorWord1 = oldWord1;
}
