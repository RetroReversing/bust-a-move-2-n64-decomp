#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void func_8003CF50(void *);
s32 createSpriteFromDesc(u8 *);
extern u8 D_800AE1F0[][0x16];
extern u8 D_800AE21C[];
void func_80055278(void *arg0) {
    s32 i;
    func_8003CF50(arg0);
    F(u8 *, arg0, 0) = D_800AE21C;
    for (i = 0; i < 2; i++) {
        (&F(s32, arg0, 0x2C))[i] = createSpriteFromDesc(D_800AE1F0[i]);
    }
}

