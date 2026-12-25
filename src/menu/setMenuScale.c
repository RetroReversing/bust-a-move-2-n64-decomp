#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 setMenuScaleValue();
extern s32 menuScaleTable;

/* Stores x and y in the menu scale table entry for index. A negative index sets all 24 entries. */
void setMenuScale(s32 reserved, s32 x, s32 y, s16 index) {
    s32 i;
    s32 xScaled;
    s32 yScaled;
    s32 savedX;
    s32 savedY;
    char *entry;

    savedX = x;
    savedY = y;
    if (index < 0) {
        i = 0;
        xScaled = x << 16;
        yScaled = y << 16;
        entry = (char *)&menuScaleTable;
        do {
            setMenuScaleValue((s16)i, xScaled >> 16, yScaled >> 16);
            *(s16 *)entry = savedX;
            *(s16 *)(entry + 2) = savedY;
            /*__repair_update_run*/do { i += 1;
            entry += 4; } while (0);
        } while (i < 0x18);
    } else {
        setMenuScaleValue(index, (s16)x, (s16)y);
        {
            s8 *base = (s8 *)&menuScaleTable;
            *(s16 *)((char *)base + index * 4) = x;
            *(s16 *)((char *)base + index * 4 + 2) = y;
        }
    }
}
