#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void drawSpriteRecords(void *, void *); void drawSignedNumber(void *, s32, s32); void drawPackedText(void *, s32, s32);
extern u16 connectedPadCount; extern void *noControllerText;
typedef struct { u8 p[0x1C]; s32 ctx[4]; s32 idx; } C;
typedef struct { u8 p[0x83C]; s16 n; } G; typedef struct { u8 p[0x2C]; s32 n; } N;
typedef struct { s32 f0, flags; u8 p[0x10]; G *g; u8 q[0x18]; void *a; void *b; N *n; u8 r[8]; s16 f48, f4A, f4C; } O;

/* Draws a player's status panel (its text and count) unless it is hidden, and the no-controller notice when no pad is connected. */
void drawPlayerStatus(O *panel, C *layout) {
    s32 slotPos, slot;

    if (panel->f48 != 1) {
        s32 slotIndex = layout->idx;
        slotPos = layout->ctx[slotIndex];
        slot = slotIndex;
        if (panel->f4C) {
            drawSpriteRecords(panel->a, layout);
        }
        drawPackedText(panel->b, slotPos, slot);
        panel->n->n = panel->g->n;
        drawSignedNumber(panel->n, slotPos, slot);
    }
    if (connectedPadCount == 0 && (panel->flags & 0x20)) {
        drawPackedText(noControllerText, slotPos, slot);
    }
}
