#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 initAudioObject(void *a0, void *fn2, void *fn3, s32 n4);
s32 alHeapDBAlloc(s32, s32, s32, s32, s32);
extern void *alAdpcmPull;
extern void *alLoadParam;

typedef struct {
    u8 pad0[0x14];
    s32 bufA;
    s32 bufB;
    u8 pad1[0x14];
    s32 paramResult;
    u8 paramBuf[8];
    s32 stateA;
    s32 stateB;
    s32 stateC;
} AudioLoad;

/* Initialises a sample loader for ADPCM or raw samples: two heap buffers sized by count, a value from paramInit, and cleared state fields. */
void alLoadNew(AudioLoad *load, s32 (*paramInit)(void *), s32 count) {
    initAudioObject(load, &alAdpcmPull, &alLoadParam, 0);
    load->bufA = alHeapDBAlloc(0, 0, count, 1, 0x20);
    load->bufB = alHeapDBAlloc(0, 0, count, 1, 0x20);
    load->paramResult = paramInit(load->paramBuf);
    load->stateA = 0;
    load->stateB = 1;
    load->stateC = 0;
}
