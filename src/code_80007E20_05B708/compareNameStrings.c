#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
s32 compareNameStrings(u8 *arg0, u8 *arg1) {
    while (*arg0 != 0 && *arg1 != 0) {
        if (*arg0 != *arg1) {
            return 1;
        }
        arg0++;
        arg1++;
    }
    if (arg0 == NULL && arg1 == NULL) {
        return 0;
    }
    return 1;
}

