#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;

typedef struct {
    u8 pad[0x88];
    s16 used;
    u8 tail[10];
} SpriteSlot;

extern SpriteSlot *spriteSlotPool;
extern s32 spriteSlotCount;

/* Claims the first unused entry in spriteSlotPool (marking it used) and returns it, or 0 if every slot is in use. */
SpriteSlot *allocSpriteSlot(void) {
    SpriteSlot *slot = spriteSlotPool;
    s32 i;

    for (i = 0; i < spriteSlotCount; i++, slot++) if (slot->used == 0) break;
    if (i < spriteSlotCount) { slot->used = 1; return slot; }
    return 0;
}

