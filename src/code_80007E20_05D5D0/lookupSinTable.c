#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
extern s16 D_800AF278[];
s32 lookupSinTable(u32 arg0) {
    return D_800AF278[(arg0 >> 3) & 0x1FF];
}

