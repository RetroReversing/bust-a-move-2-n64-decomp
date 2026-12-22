#include "common_local_source_201863464058.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 addDrawNode();

void addSpriteDrawNodeAt(s32 arg0, s32 arg1, s32 arg2) {
    addDrawNode(4, arg2 & 0xFFFF, arg0);
}
