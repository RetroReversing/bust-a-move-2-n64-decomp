#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x2C]; s32 blocks[128]; s32 objects[8]; } ScreenObj;
void releaseObject(s32); void destroyLinkedObject(ScreenObj *); void freeGameBlock(s32);

/* Frees a screen: releases its eight objects, frees its 128 blocks, then destroys the screen itself. */
void func_80054DF0(ScreenObj *screen) {
    s32 i;

    for (i = 0; i < 8; i++) {
        releaseObject(screen->objects[i]);
    }
    for (i = 0; i < 128; i++) {
        freeGameBlock(screen->blocks[i]);
    }
    destroyLinkedObject(screen);
}

