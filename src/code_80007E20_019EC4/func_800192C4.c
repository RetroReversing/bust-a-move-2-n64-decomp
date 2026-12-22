#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 pad[0x88]; s16 used; u8 p2[10]; } R;
extern R *D_800B16C0; extern s32 D_800B16C4;
R *func_800192C4(void) {
    R *p = D_800B16C0; s32 i;
    for (i = 0; i < D_800B16C4; i++, p++) if (p->used == 0) break;
    if (i < D_800B16C4) { p->used = 1; return p; }
    return 0;
}

