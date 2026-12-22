#include "common_local_source_201863463955.h"

typedef struct {
    u32 *ptr;
    s32 size;
} AllocLog;

extern s32 D_800AEF70;
extern s32 D_800AEF74;
extern const s32 D_800AEF7C;
extern s32 D_800AEF80;
extern AllocLog D_800EF370[];
extern s32 D_800F5D68;
extern u32 *D_800F5F7C;

void func_8005A8C4(void);

void *func_8005A734(s32 size) {
    u32 *p;
    u32 *best;
    s32 total;
    u32 len;
    u32 avail;
    u32 *q;

retry:
    size += 3;
    size &= ~3;
    best = NULL;
    D_800AEF74++;
    if (size == 0) {
        return NULL;
    }
    p = D_800F5F7C;
    for (total = 0; total < D_800F5D68; ) {
        if (!(*p & 0x80000000)) {
            u32 l = *p & 0x7FFFFFFF;
            if (l >= size + 4) {
                if (best == NULL) {
                    best = p;
                } else if (l < (*best & 0x7FFFFFFF)) {
                    best = p;
                }
            }
        }
        total += *p & 0x7FFFFFFF;
        if (total > 0x178000) {
            for (;;) {
            }
        }
        p = (u32 *)((u8 *)p + (*p & 0x7FFFFFFF));
    }
    if (best != NULL) {
        len = size + 4;
        q = (u32 *)((u8 *)best + len);
        avail = *best & 0x7FFFFFFF;
        if (avail != len) {
            *q = avail - len;
        }
        *best = len | 0x80000000;
        if (D_800AEF7C != 0) {
            D_800EF370[D_800AEF80].ptr = best;
            D_800EF370[D_800AEF80].size = size;
            D_800AEF80++;
        }
        return best + 1;
    }
    if (D_800AEF70 == 0) {
        D_800AEF70 = 1;
        func_8005A8C4();
        goto retry;
    }
    for (;;) {
    }
}
