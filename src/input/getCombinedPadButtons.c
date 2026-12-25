#include "common_local_source_201863464110.h"

extern u16 controllerButtons[];
/* Returns the buttons held on either of the first two controller slots, ORed together. */ s32 getCombinedPadButtons(void) { return controllerButtons[0] | controllerButtons[1]; }
