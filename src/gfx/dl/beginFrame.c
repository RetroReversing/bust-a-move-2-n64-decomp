#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK startControllerRead();                            /* extern */
M2C_UNK beginFrameDisplayList();                            /* extern */
s32 osGetCount();                           /* extern */
extern s16 D_800EE25C;
extern M2C_UNK *drawDataCursor;
extern M2C_UNK *drawNodeCursor;
extern s16 D_800EE274;
extern s32 lastFrameTime;
extern s32 frameTimeDelta;
extern s16 spriteVtxBase;
extern s32 spriteList;
extern s16 backdropNeedsSetup;
extern s32 drawList;
extern M2C_UNK D_802CB000;
extern M2C_UNK D_802CD000;

/* Starts a new frame: measures the time since the last frame, resets the display list cursors and frame state, and starts the controller read. */
void beginFrame(void) {
    frameTimeDelta = osGetCount() - lastFrameTime;
    lastFrameTime = osGetCount();
    beginFrameDisplayList();
    drawNodeCursor = &D_802CB000;
    drawDataCursor = &D_802CD000;
    drawList = 0;
    D_800EE274 = 0;
    D_800EE25C = 0;
    spriteVtxBase = 0;
    backdropNeedsSetup = 1;
    spriteList = 0;
    startControllerRead();
}
