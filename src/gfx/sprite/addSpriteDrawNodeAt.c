#include "common_local_source_201863464058.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 addDrawNode();

/* Queues a kind-4 draw node for a sprite's position, prioritised by its low 16 draw flags. */ void addSpriteDrawNodeAt(s32 spritePos, s32 unusedArg, s32 drawFlags) {
    addDrawNode(4, drawFlags & 0xFFFF, spritePos);
}
