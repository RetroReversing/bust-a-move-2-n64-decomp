#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
typedef struct { s8 pad; s8 b[6]; s8 last; } Rec;
void drawMenuElementFrame(s32, s16 *, s32);
extern Rec menuFrameTable[];
/* Draws a menu element using the 1-based frame frameNum from menuFrameTable: copies its six parameter bytes and last byte, and passes the element's field at +0x10 as the first argument. */ void setMenuElementFrame(void *element, s32 frameNum) {
    s16 params[6];
    frameNum--;
    params[0] = menuFrameTable[frameNum].b[0];
    params[1] = menuFrameTable[frameNum].b[1];
    params[2] = menuFrameTable[frameNum].b[2];
    params[3] = menuFrameTable[frameNum].b[3];
    params[4] = menuFrameTable[frameNum].b[4];
    params[5] = menuFrameTable[frameNum].b[5];
    drawMenuElementFrame(F(s32, element, 0x10), params, menuFrameTable[frameNum].last);
}

