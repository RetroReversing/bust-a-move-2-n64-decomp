#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern u16 controllerButtons[];
/* Returns the buttons held on either of the first two controller slots, ORed together. */ s32 getCombinedPadButtons(void) { return controllerButtons[0] | controllerButtons[1]; }

