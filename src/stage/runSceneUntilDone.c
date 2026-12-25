#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
typedef void (*Fn)(void *, void *);
typedef void (*FnI)(void *, s32);
void runSceneFrame(void *, void *);
void clearSfxMuteRequest(void);
void dispatchControllerInput(void *, void *);

/* Plays a scene one frame at a time until its active flag (offset 0x60) clears: runs the renderer's start and update hooks, then updates every object in the scene's list and draws the frame. Returns 1 when done. */
s32 runSceneUntilDone(void *scene) {
    void *entry;
    void *renderer;
    F(Fn, F(void *, scene, 0), 8)(scene, scene);
    renderer = F(void *, scene, 0x18);
    F(FnI, F(void *, renderer, 0), 8)(renderer, 0x1B);
    clearSfxMuteRequest();
    while (F(s16, scene, 0x60) != 0) {
        dispatchControllerInput(F(void *, F(void *, scene, 0x18), 8), scene);
        entry = F(void *, scene, 8);
        while (entry != NULL) {
            void *obj = F(void *, entry, 4);
            entry = F(void *, entry, 0);
            F(Fn, F(void *, obj, 0), 0x14)(obj, scene);
        }
        runSceneFrame(F(void *, F(void *, scene, 0x18), 4), scene);
    }
    return 1;
}
