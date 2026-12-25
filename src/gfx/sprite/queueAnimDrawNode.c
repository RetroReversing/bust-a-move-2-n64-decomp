#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 addDrawNode();

/* Queues a kind-4 draw node for an animation sub-block, using the given priority */ void queueAnimDrawNode(s32 payload, s32 arg1, s32 arg2, s32 pri) {
    addDrawNode(4, pri & 0xFFFF, payload);
}

