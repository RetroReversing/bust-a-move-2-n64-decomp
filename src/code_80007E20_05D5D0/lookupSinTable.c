#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
extern s16 sinTable[];

/* Returns the sine of an angle from the 512-entry table; angle units are 1/4096 of a turn. */
s32 lookupSinTable(u32 angle) {
    return sinTable[(angle >> 3) & 0x1FF];
}
