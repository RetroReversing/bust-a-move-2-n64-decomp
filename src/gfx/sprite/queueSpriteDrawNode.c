#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 addDrawNode();

/* Queues a kind-3 draw node for a sprite's position, prioritised by its low 16 draw flags. */ void queueSpriteDrawNode(s32 spritePos, s32 unusedArg, s32 drawFlags) {
    addDrawNode(3, drawFlags & 0xFFFF, spritePos);
}

