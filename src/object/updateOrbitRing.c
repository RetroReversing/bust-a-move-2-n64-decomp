#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[8]; s16 x, y; char padC[0x1C]; s16 unk28; char pad2A[2]; } RingSprite;
typedef struct { char pad0[0x40]; char wanderState[0xC]; s32 radius; char pad50[0x18]; char swayState[2]; s16 count; char pad6C[0x10]; s32 angle; char pad80[8]; s16 trailPhase; s16 unk8A; RingSprite *ringStart; RingSprite *ringCursor; s16 ringIndex; } OrbitRing;

void updateWanderMotion(void *);
void updateRandomSway(void *);
s32 lookupCosTable(s32);
s32 lookupSinTable(s32);

/* Moves an orbiting sprite ring one frame: advances the wander and sway motion, then places each sprite on a circle of the ring's radius around the centre. */
void updateOrbitRing(OrbitRing *ring) {
    s16 n;
    s32 x, y;

    updateWanderMotion(ring->wanderState);
    for (n = ring->count; n > 0; n--) {
        updateRandomSway(ring->swayState);
        ring->trailPhase++;
        if (ring->trailPhase >= 0xC0) {
            ring->trailPhase = 0;
        }
        x = (ring->radius / 0x1000) * lookupCosTable(ring->angle / 0x1000) / 0x1000;
        y = (ring->radius / 0x1000) * lookupSinTable(ring->angle / 0x1000) / 0x1000;
        ring->ringCursor->x = x - 8;
        ring->ringCursor->y = y - 8;
        ring->ringCursor->unk28 = 4;
        ring->ringCursor++;
        if (++ring->ringIndex >= 0x40) {
            ring->ringIndex = 0;
            ring->ringCursor = ring->ringStart;
        }
    }
}

