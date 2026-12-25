#include "common_local_source_201863464027.h"

#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
extern s16 sinTable[];

/* Returns the sine of an angle from the 512-entry table; angle units are 1/4096 of a turn. */
s32 lookupSinTable(u32 angle) {
    return sinTable[(angle >> 3) & 0x1FF];
}
