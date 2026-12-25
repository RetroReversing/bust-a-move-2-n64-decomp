#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    s16 pad0[3];
    s16 unk6;
    s16 pad8;
    s16 unkA;
    s16 unkC;
} Unk800EE0F0;
extern Unk800EE0F0 transitionBg;

/* Resets the transition background's unknown fields to their start values (-60, 120, 16) */ void resetTransitionBg(void) {
    transitionBg.unk6 = -0x3C;
    transitionBg.unkA = 0x78;
    transitionBg.unkC = 0x10;
}

