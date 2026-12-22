#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 pad[0x88]; s16 used; u8 p2[10]; } R;
extern R *spriteSlotPool; extern s32 spriteSlotCount;
R *func_800192C4(void) {
    R *p = spriteSlotPool; s32 i;
    for (i = 0; i < spriteSlotCount; i++, p++) if (p->used == 0) break;
    if (i < spriteSlotCount) { p->used = 1; return p; }
    return 0;
}

