#include "common_local_source_201863463956.h"

extern const s32 D_800F5D68;
extern char *D_800F5F7C;
extern s32 D_800F62CC;

void func_8005A8C4(void) {
    char *p;
    s32 total;
    s32 v;
    s32 w;

    p = D_800F5F7C;
    total = 0;
    if (D_800F5D68 > 0) {
        do {
            v = *(s32 *) p;
            if (!(v & 0x80000000) && (total + v) <= 0x177FFF) {
                w = *(s32 *) (p + (v & 0x7FFFFFFF));
                if (!(w & 0x80000000)) {
                    *(s32 *) p = v + w;
                }
            }
            total += *(s32 *) p & 0x7FFFFFFF;
            if (total > 0x178000) {
                for (;;) {}
            }
            p += *(s32 *) p & 0x7FFFFFFF;
        } while (total < D_800F5D68);
    }
    total = 0;
    p = D_800F5F7C;
    D_800F62CC = 0;
    if (D_800F5D68 > 0) {
        do {
            w = *(s32 *) p;
            if (!(w & 0x80000000)) {
                D_800F62CC += w & 0x7FFFFFFF;
            }
            total += *(s32 *) p & 0x7FFFFFFF;
            p += *(s32 *) p & 0x7FFFFFFF;
        } while (total < D_800F5D68);
    }
}
