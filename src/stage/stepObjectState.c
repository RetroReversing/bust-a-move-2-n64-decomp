#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct StateObj {
    s32 pad0;
    s32 ticks;
    u8 pad8[0x90];
    s16 state;
    u16 stateFrames;
} StateObj;
s32 updateStateSlots(void *);
s32 runObjectStartup(void *);
extern s16 ballUpdatesPaused;

/* Advances an object's state machine by one tick, unless the global ballUpdatesPaused is set. */
void stepObjectState(StateObj *obj) {
    s16 state;

    if (ballUpdatesPaused == 0) {
        state = obj->state;
        switch (state) {
        case 3:
            obj->state = 1;
            break;
        case 0:
            updateStateSlots(obj);
            break;
        case 1:
            runObjectStartup(obj);
            break;
        }
        obj->stateFrames = (u16) (obj->stateFrames + 1);
        obj->ticks = (s32) (obj->ticks + 1);
    }
}
