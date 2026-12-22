#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct TickMarker { u8 p0[0x14]; u16 x14; u16 x16; } TickMarker;
typedef struct TickChild { u8 p0[0x52]; s16 x52; } TickChild;
typedef struct TickObj {
    u8 p0[4];
    u32 frameCount;
    u8 p8[0x20];
    s16 state;
    u8 p2A[0x12];
    TickMarker *marker;
    TickChild *childA;
    TickChild *childB;
} TickObj;

/* Advances a two-step state machine: state 1 waits until both child objects are idle, then state 2 holds for 60 frames before returning to 0. Every 6 frames the marker's counter ticks. */
void updateTimerState(TickObj *obj) {
    obj->frameCount++;
    if (obj->frameCount % 6 == 0) {
        obj->marker->x14 += 1;
        obj->marker->x16 += 0;
    }
    if (obj->state == 1) {
        if (obj->childA->x52 == 0 && obj->childB->x52 == 0) {
            obj->state = 2;
            obj->frameCount = 0;
        }
    } else if (obj->state == 2 && obj->frameCount > 0x3C) {
        obj->state = 0;
    }
}
