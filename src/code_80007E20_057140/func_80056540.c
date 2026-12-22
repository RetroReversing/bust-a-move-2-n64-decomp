#include "common_local_source_201863463915.h"

typedef struct { s16 x0, x2, x4, x6, x8, xA, xC, xE, x10, pad12; s32 x14, x18, x1C; } W;
s32 func_8005CACC(void);

void func_80056540(W *w) {
    s32 r, h, t;

    if (w->x6 > 0) {
        if (--w->x6 == 0) {
            if (!(func_8005CACC() & 1)) {
                w->x2 = func_8005CACC() % w->x4 + 1;
            }
            r = func_8005CACC();
            h = 0x1000 / w->x0;
            t = ((r % (h * 2) - h + 0x1000) << 12) / w->x2;
            w->x8 = ((func_8005CACC() & w->x10) + w->xE) * w->x2;
            w->x1C = (t - w->x18) / w->x8;
        }
    } else {
        w->x18 += w->x1C;
        if (--w->x8 <= 0) {
            w->x6 = (func_8005CACC() % w->xC + w->xA) * w->x2;
        }
    }
    w->x14 += w->x18;
}
