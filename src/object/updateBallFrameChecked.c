#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to updateBallFrame (matched), with its names changed by decompdecomp */
extern void updateBallFrame(void *, s32);
extern s16 ballUpdatesPaused;

/* Unless ball updates are suspended, runs the ball's idle hook when its flag 0x100 is set and it is not moving, then updates the ball frame. */ void updateBallFrameChecked(void *ball, s32 param) {
    if (ballUpdatesPaused == 0) {
        if ((*(s32 *)((u8 *)ball + 0x68) & 0x100) && (*(s16 *)((u8 *)ball + 0x34) == 0)) {
            (*(void (**)(void *, s32))(*(u8 **)ball + 0x24))(ball, 0);
        }
        updateBallFrame(ball, param);
    }
}

