#include "common_local_source_201863463047.h"

typedef struct { u8 pad[0x88]; s16 used; u8 p2[10]; } R;
extern R *D_800B16C0; extern s32 D_800B16C4; extern u8 D_8007C040[];
void func_80003B10(void *, s16, s16, void *, s32); void *func_8005A734(s32);
void func_800191A4(s32 n) {
    s32 i; R *p;
    p = D_800B16C0 = (R *) func_8005A734(n * sizeof(R));
    for (i = 0; i < n; i++, p++) { func_80003B10(p, 0, 0, D_8007C040, 0); p->used = 0; }
    D_800B16C4 = n;
}
