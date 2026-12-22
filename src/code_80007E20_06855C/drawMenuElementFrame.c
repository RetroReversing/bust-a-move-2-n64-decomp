#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 func_8005AD58(s16); void queueSfxFromTable(s16, s16, s16, s16, s16, s16, s16); void queueMenuSfx(s16, s16, s16, s16, s16, s16, s16, s16);
typedef struct { s16 x, y; } P; extern P menuScaleTable[];
typedef struct { u8 p[0x18]; s16 id; } O;
/* Queues one animation frame of a menu element; a negative scaleIdx sends the frame unscaled, otherwise its x/y are scaled by menuScaleTable[scaleIdx] (1/128 units). */ void drawMenuElementFrame(O *element, s16 *frame, s16 scaleIdx) {
    s16 x, y;
    if (scaleIdx < 0) { queueSfxFromTable(element->id, frame[0], frame[1], frame[2], frame[3], frame[4], frame[5]); return; }
    x = frame[4] * menuScaleTable[scaleIdx].x >> 7; y = frame[5] * menuScaleTable[scaleIdx].y >> 7;
    func_8005AD58(scaleIdx);
    queueMenuSfx(scaleIdx, element->id, frame[0], frame[1], frame[2], frame[3], x, y);
}

