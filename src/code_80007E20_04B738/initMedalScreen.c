#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 x0, x4; } Sub;
typedef struct { void *vt; u8 p4[0x24]; s16 x28; Sub *x2C; Sub *x30; s32 x34; } Obj;
void initSelfLinkedObject(Obj *);
Sub *createSpriteFromDesc(u8 *);
s32 createIndexedTextObj(s16, s16, s16, u8 *, s32);
s32 cdStreamOpen(u8 *);
s32 cdStreamTick(s32, u8 *);
void releaseHandleStub(s32);
void cdStreamApply(s32);
void freeGameBlockWithPayload(s32);
extern u8 D_800803E0[], D_800803F8[], D_80080410[], medalText[], D_800F2690[];
extern s32 D_800EF348;
/* Sets up the medal screen: builds its two sprites and the medal text, waits for its CD stream to load, then marks the screen ready. */ void initMedalScreen(Obj *screen) {
    s32 stream;

    initSelfLinkedObject(screen);
    screen->vt = D_80080410;
    screen->x2C = createSpriteFromDesc(D_800803E0);
    screen->x2C->x4 = 0;
    screen->x30 = createSpriteFromDesc(D_800803F8);
    screen->x30->x4 = 0;
    screen->x34 = createIndexedTextObj(-0x74, 0x40, 0, medalText, 0);
    stream = cdStreamOpen(D_800F2690);
    while (cdStreamTick(stream, D_800F2690) != 0) {
        releaseHandleStub(D_800EF348);
    }
    cdStreamApply(stream);
    freeGameBlockWithPayload(stream);
    screen->x28 = 1;
}

