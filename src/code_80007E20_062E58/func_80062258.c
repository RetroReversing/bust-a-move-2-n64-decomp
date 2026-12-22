#include "common_local_source_201863464092.h"

typedef struct {
    s16 pad0[3];
    s16 unk6;
    s16 pad8;
    s16 unkA;
    s16 unkC;
} Unk800EE0F0;
extern Unk800EE0F0 transitionBg;

void func_80062258(void) {
    transitionBg.unk6 = -0x3C;
    transitionBg.unkA = 0x78;
    transitionBg.unkC = 0x10;
}
