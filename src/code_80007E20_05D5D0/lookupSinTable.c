#include "common_local_source_201863464027.h"

#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
extern s16 D_800AF278[];
s32 lookupSinTable(u32 arg0) {
    return D_800AF278[(arg0 >> 3) & 0x1FF];
}
