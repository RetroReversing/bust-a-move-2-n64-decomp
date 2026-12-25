#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
/* Animation event handler called through a vtable: eventData packs a frame id in its high half and a flag in its low half; a mismatched frame is ignored while the state is 1, otherwise a set flag clears obj+0x28. */ void onObjectAnimEvent(void *obj, s32 eventData) {
    void *p = F(void *, obj, 0x18);
    if (F(s16, p, 0x9C) == 1 && F(s16, p, 0x82) != (eventData >> 16)) {
        return;
    }
    if (eventData & 0xFFFF) {
        F(s16, obj, 0x28) = 0;
    }
}

