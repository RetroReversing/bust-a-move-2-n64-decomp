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

M2C_UNK emptySceneHook(M2C_UNK);                     /* extern */
M2C_UNK beginFrame(M2C_UNK, M2C_UNK, s32);       /* extern */
M2C_UNK runRenderFrame(s32);                         /* extern */
M2C_UNK addFillColorNode(M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK setViewOffset(s16, s16);                    /* extern */
M2C_UNK noopSceneFrameStub();                            /* extern */
M2C_UNK stampFrameTime();                           /* extern */
M2C_UNK measureFrameTime(M2C_UNK);                  /* extern */
M2C_UNK resetDispListCursor(s32);                         /* extern */
extern s16 transitionDone;
extern s16 D_800AF1A8;
extern M2C_UNK D_800EE248;

/* Runs one frame of a scene: calls each callback in the list, then draws the current view and updates frame timing. */
void runSceneFrame(void *state, void *callbackList) {
    M2C_UNK (*callback)(void **, void *);
    void **obj;
    void *entry;

    M2C_FIELD(state, s32 *, 0x2C) = (s32) D_800AF1A8;
    resetDispListCursor(M2C_FIELD(((D_800AF1A8 * 4) + state), s32 *, 0x24));
    beginFrame(0, 0, M2C_FIELD(((M2C_FIELD(state, s32 *, 0x2C) * 4) + state), s32 *, 0x1C));
    setViewOffset(M2C_FIELD(&D_800EE248, s16 *, 0), M2C_FIELD(&D_800EE248, s16 *, 2));
    entry = M2C_FIELD(callbackList, void **, 8);
    if (entry != NULL) {
        do {
            obj = M2C_FIELD(entry, void ***, 4);
            callback = M2C_FIELD(*obj, M2C_UNK (**)(void **, void *), 0x1C);
            entry = M2C_FIELD(entry, void **, 0);
            callback(obj, state);
        } while (entry != NULL);
    }
    measureFrameTime(0);
    emptySceneHook(1);
    noopSceneFrameStub();
    if (transitionDone != 0) {
        addFillColorNode(0, 0, 0, M2C_FIELD(((M2C_FIELD(state, s32 *, 0x2C) * 4) + state), s32 *, 0x1C));
    }
    runRenderFrame(M2C_FIELD(((M2C_FIELD(state, s32 *, 0x2C) * 4) + state), s32 *, 0x1C));
    stampFrameTime();
}
