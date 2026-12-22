#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x14];
    void *state;
    f32 ratio;
    s32 x1C;
    s32 x20;
    s32 x24;
    s32 x28;
    s32 x2C;
    s32 x30;
} Resample;

extern s32 alResamplePull;
extern s32 alResampleParam;

s32 initAudioObject();
void *alHeapDBAlloc();

/* Initializes a resampler: sets up its base state, allocates its work buffer from the heap, and clears its fields. */
void alResampleNew(Resample *r, void *heap) {
    initAudioObject(r, &alResamplePull, &alResampleParam, 1);
    r->state = alHeapDBAlloc(0, 0, heap, 1, 0x20);
    r->x20 = 0;
    r->x24 = 1;
    r->x30 = 0;
    r->x1C = 0;
    r->x28 = 0;
    r->x2C = 0;
    r->ratio = 1.0f;
}
