#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 x, y, w, h; } R;
extern R stageLabelRect;
void copyTileRectData(R *, u8 *);
void releaseObject(void *);
void destroyStageObject(void *);
void freeObjectChildList(void *);
void destroyObject(void *);
void freeGameBlock(void *);
void freeGameBlockObject(void *);
void destroyLinkedObject(void *);

typedef struct {
    u8 pad0[0x2C];
    void *x2C;
    void *x30;
    void *x34[6];
    void *x4C[2];
    void *x54;
    void *x58;
    void *x5C;
    void *x60;
    void *x64;
    void *x68;
    void *x6C;
    void *x70;
    void *x74;
    u8 pad78[0x74];
    u8 xEC[1];
} T;

/* Frees the stage display's child objects (labels, sprite lists and other sub-objects) and then the display itself. */ void freeStageDisplay(T *display) {
    R labelRect;
    s32 idx;

    labelRect = stageLabelRect;
    copyTileRectData(&labelRect, display->xEC);
    releaseObject(display->x74);
    releaseObject(display->x70);
    destroyStageObject(display->x6C);
    freeObjectChildList(display->x68);
    destroyObject(display->x64);
    freeGameBlock(display->x60);
    freeGameBlock(display->x5C);
    freeGameBlock(display->x58);
    freeGameBlock(display->x54);
    for (idx = 0; idx < 2; idx++) {
        freeGameBlock(display->x4C[idx]);
    }
    for (idx = 0; idx < 6; idx++) {
        freeGameBlock(display->x34[idx]);
    }
    freeGameBlockObject(display->x30);
    freeGameBlockObject(display->x2C);
    destroyLinkedObject(display);
}

