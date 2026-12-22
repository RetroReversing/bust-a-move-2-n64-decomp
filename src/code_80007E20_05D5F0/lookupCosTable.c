#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern s16 sinTable[];
/* Returns the cosine of a 4096-step angle from the 512-entry table (cos(x) = sin(x + 90°)) */ s32 lookupCosTable(s32 angle) {
    angle += 0x400;
    angle &= 0xFFF;
    angle >>= 3;
    return sinTable[angle];
}

