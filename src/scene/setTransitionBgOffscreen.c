#include "common_local_source_201863464093.h"

typedef struct {
    s16 pad0[3];
    s16 unk6;
    s16 pad8;
    s16 unkA;
    s16 unkC;
} Unk800EE0F0;
extern Unk800EE0F0 transitionBg;

/* Moves the transition background to its far-off state (-0x78, 0xF0, 0) for the next fade. */ void setTransitionBgOffscreen(void) {
    transitionBg.unk6 = -0x78;
    transitionBg.unkA = 0xF0;
    transitionBg.unkC = 0;
}
