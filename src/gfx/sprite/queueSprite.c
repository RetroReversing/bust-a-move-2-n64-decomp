#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 addDrawNode();
s32 insertSpriteNode();
extern u8 D_800AF1AA;

/* Queues one sprite at the given priority: as a kind-2 draw node when D_800AF1AA is 0, otherwise as a sorted sprite node. */ void queueSprite(s32 src, s32 arg1, s32 priority) {
    if (D_800AF1AA == 0) {
        addDrawNode(2, priority & 0xFFFF, src);
        return;
    }
    insertSpriteNode(src, priority & 0xFFFF);
}

