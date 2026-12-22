#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
typedef void (*FnI)(void *, s32);
void setSpriteAnimFrame(void *, s32, s32);
void updateBallObject(void *, void *);
extern s16 ballUpdatesPaused;
extern s16 D_8007FD00;

/* Per-frame sprite events: when not paused, restarts anim D_8007FD00 if its timer has run out and flag 0x100 is set, fires the child's slot 8 on flagged ticks, then runs the base update. */
void updateSpriteEvents(void *sprite, void *parent) {
    void *child;
    if (ballUpdatesPaused == 0) {
        if (F(s32, sprite, 0x68) & 0x100) {
            if (F(s16, sprite, 0x34) == 0) {
                setSpriteAnimFrame(sprite, D_8007FD00, 0);
            }
            if ((F(s32, sprite, 4) & 0x1F) == 0 && F(s16, sprite, 0x44) != 0 && F(s16, sprite, 0x46) == 1) {
                child = F(void *, parent, 0x18);
                F(FnI, F(void *, child, 0), 8)(child, 0x18);
            }
        }
        updateBallObject(sprite, parent);
    }
}
