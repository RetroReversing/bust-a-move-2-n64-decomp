#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[0xE]; u8 u, v; } Tex;
void drawTexturedRect(s32, s32, s32, s32, s32, s32, s32);
/* Draws a panel frame from textured strips: a top bar, side borders (swapped when mirrored) and a bottom bar. */ void drawFramedPanel(s32 left, s32 top, s32 colour, s32 mirrored, Tex *tex) {
    s32 u = tex->u;
    s32 v = tex->v;

    drawTexturedRect(left, top + 0x10, 0xA0, 9, u, v + 0x10, colour);
    if (mirrored == 0) {
        drawTexturedRect(left, top + 0x19, 0x19, 0xC7, u, v + 0x19, colour);
        drawTexturedRect(left + 0x97, top + 0x19, 9, 0xC7, u + 0x97, v + 0x19, colour);
    } else {
        drawTexturedRect(left, top + 0x19, 9, 0xC7, u, v + 0x19, colour);
        drawTexturedRect(left + 0x87, top + 0x19, 0x19, 0xC7, u + 0x87, v + 0x19, colour);
    }
    drawTexturedRect(left, top + 0xE0, 0xA0, 8, u, v + 0xE0, colour);
}

