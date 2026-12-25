#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x14];
    u8 unk14;
    u8 unk15;
    u8 unk16;
} Unk800EE0F0;
extern Unk800EE0F0 transitionBg;

/* Sets the three colour bytes of the transition background to the same shade value. */ void setTransitionBgShade(u8 shade) {
    transitionBg.unk16 = shade;
    transitionBg.unk15 = shade;
    transitionBg.unk14 = shade;
}

