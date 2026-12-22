#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void *fillMemory(void *, s32, s32);
s32 addDrawNode(s32, s32, void *);

typedef struct {
    s32 pad0;
    s16 f4;
    u16 f6;
    s16 f8;
    s16 fA;
    s16 fC;
    u8 fE;
    u8 fF;
    s16 f10;
    s16 f12;
    u8 f14;
    u8 f15;
    u8 f16;
    char tail[0x24 - 0x17];
} Obj_func_800622B4;

/* Draws a three-segment HUD bar: one draw node per segment, each 16 pixels to the right of the last. */ void drawHudSegments(void) {
    Obj_func_800622B4 seg;
    u16 x;
    u16 x2;

    fillMemory(&seg, 0, 0x24);
    seg.f4 = -0x58;
    seg.f8 = 0x10;
    seg.fA = 0x10;
    seg.fC = 5;
    seg.f10 = 0x70;
    seg.f12 = 0x1E4;
    seg.f16 = 0x80;
    seg.f15 = 0x80;
    seg.f14 = 0x80;
    seg.fF = 0xF0;
    seg.f6 = 0x20;
    seg.fE = 0xE0;
    addDrawNode(2, 0, &seg);
    x = seg.f6;
    seg.fE = 0xC0;
    seg.f6 = x + 0x10;
    addDrawNode(2, 0, &seg);
    x2 = seg.f6;
    seg.fE = 0xD0;
    seg.f6 = x2 + 0x10;
    addDrawNode(2, 0, &seg);
}

