#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 addDrawNode();

/* Adds a kind-1 draw node: payload is copied into the draw data pool, priority is the low 16 bits of priWord. */ void addPayloadDrawNode(s32 payload, s32 reserved, s32 priWord) {
    addDrawNode(1, priWord & 0xFFFF, payload);
}

