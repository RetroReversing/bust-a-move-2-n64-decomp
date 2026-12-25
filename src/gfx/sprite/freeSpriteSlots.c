#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Obj { struct VT *vt; } Obj;
typedef struct VT { void *unk0; void (*destroy)(Obj *); void *unk8; } VT;
typedef struct Slot { char pad0[0x18]; Obj *object; char pad1[0x94-0x1C]; } Slot;
void freeGameMemory(void *);
extern Slot *spriteSlotPool;
extern s32 spriteSlotCount;

/* Destroys every sprite in the slot pool, then frees the pool itself. */
void freeSpriteSlots(void) {
    s32 i;
    Slot *slot;

    slot = spriteSlotPool;
    for (i = 0; i < spriteSlotCount; i++, slot++) {
        slot->object->vt->destroy(slot->object);
    }
    freeGameMemory(spriteSlotPool);
}

