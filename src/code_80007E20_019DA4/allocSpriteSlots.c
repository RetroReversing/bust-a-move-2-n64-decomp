#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 pad[0x88]; s16 used; u8 p2[10]; } SpriteSlot;
extern SpriteSlot *spriteSlotPool; extern s32 spriteSlotCount; extern u8 defaultSpriteDesc[];
void initSpriteObject(void *, s16, s16, void *, s32); void *allocGameMemory(s32);
/* Allocates a pool of count sprite slots, initializes each one with the default sprite descriptor and records the slot count. */
void allocSpriteSlots(s32 count) {
    s32 i; SpriteSlot *slot;
    slot = spriteSlotPool = (SpriteSlot *) allocGameMemory(count * sizeof(SpriteSlot));
    for (i = 0; i < count; i++, slot++) { initSpriteObject(slot, 0, 0, defaultSpriteDesc, 0); slot->used = 0; }
    spriteSlotCount = count;
}
