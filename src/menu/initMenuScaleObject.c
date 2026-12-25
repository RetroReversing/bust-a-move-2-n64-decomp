#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 scaleX; s16 scaleY; } MenuScale;
extern MenuScale menuScaleTable[];
extern s32 D_800B0360[];
typedef struct { s32 *table; u8 pad4[0x14]; s16 unk18; } MenuScaleObject;
void resetCdStreamObject(MenuScaleObject *, s32);

/* Initializes a menu scale object: resets its CD stream state, points it at D_800B0360 and, the first time, sets all 0x18 menu scales to 0x80. */
void initMenuScaleObject(MenuScaleObject *obj, s32 pumpStream) {
    s32 i;

    resetCdStreamObject(obj, pumpStream);
    obj->table = D_800B0360;
    obj->unk18 = -1;
    if (menuScaleTable[0].scaleX < 0) {
        for (i = 0; i < 0x18; i++) {
            menuScaleTable[i].scaleX = menuScaleTable[i].scaleY = 0x80;
        }
    }
}
