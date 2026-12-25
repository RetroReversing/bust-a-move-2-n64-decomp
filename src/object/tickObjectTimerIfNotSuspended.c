#include "common.h"

extern s16 ballUpdatesPaused;

/* Advances the frame counter at obj+4 by one, unless ball updates are suspended. */
void tickObjectTimerIfNotSuspended(void *obj) {
    if (ballUpdatesPaused == 0) {
        *(s32 *)((u8 *)obj + 4) = *(s32 *)((u8 *)obj + 4) + 1;
    }
}
