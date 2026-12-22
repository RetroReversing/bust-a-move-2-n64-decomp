#include "common_local_source_201863463367.h"

typedef struct { u8 pad[0x50]; s16 used; s16 q; } R;
extern R *D_800B16E0; extern s32 D_800B16E4;
void func_80034B24(R *, s32, void *, s16);
R *func_80034A90(s32 a, void *b, s16 c) {
    R *p = D_800B16E0; s32 i;
    for (i = 0; i < D_800B16E4; i++, p++) if (p->used < 0) break;
    if (i < D_800B16E4) { func_80034B24(p, a, b, c); return p; }
    return 0;
}
