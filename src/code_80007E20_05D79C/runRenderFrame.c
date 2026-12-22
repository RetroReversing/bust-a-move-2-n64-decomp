#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Cmd { s32 type; s16 x4; u16 x6; void *x8; struct Cmd *next; } Cmd;
extern Cmd *drawList;
extern s16 spriteOverlayEnabled;
extern s32 D_800AF1B4;
extern s16 D_800AF1AE;
extern u8 D_80300000[];
extern u8 spriteVtxBuf[];
extern s16 backdropNeedsSetup;
extern s32 D_800EE258;
extern u16 D_800EE154;
extern u8 D_800EE118[];
extern void *D_800EF364;
extern s16 spriteDrawEnabled;
s32 readCpuCount(void);
void dlAddFillRect(void *);
void func_8005D668(void *, s32);
void drawSpriteImage(void *, s32);
void func_8006007C(void *);
void func_800601BC(void *, s32);
void func_80061784(void);
void drawSprite(void *);
void drawSpriteList(void);
void blendSpriteOverlay(void);
void func_800617D0(void);
void presentFrame(void);
void readControllerPads(void);
void osWritebackDCache(void *, s32);
void osYieldThread(void);
s32 osSendMesg(void *, void *, s32);

/* Runs one render frame: skips the commands already done, dispatches the rest of the draw command list, writes back caches, waits for the GPU, then signals the frame is done. */ void runRenderFrame(void) {
    s32 frameStart = readCpuCount();
    s32 i;

    spriteOverlayEnabled = 0;
    for (i = 0; i < D_800AF1B4; i++) {
        if (drawList != NULL) {
            drawList = drawList->next;
        }
    }
    while (drawList != NULL) {
        switch (drawList->type) {
        case 0:
            dlAddFillRect(drawList->x8);
            break;
        case 1:
            func_8005D668(drawList->x8, drawList->x6);
            break;
        case 2:
            drawSpriteImage(drawList->x8, drawList->x6);
            break;
        case 3:
            func_8006007C(drawList->x8);
            break;
        case 4:
            func_800601BC(drawList->x8, 0);
            break;
        case 5:
            func_80061784();
            break;
        case 6:
            drawSprite(drawList->x8);
            break;
        case 7:
            drawSpriteList();
            break;
        }
        drawList = drawList->next;
    }
    if (D_800AF1AE != 0) {
        blendSpriteOverlay();
    }
    osWritebackDCache(D_80300000, 0x100000);
    osWritebackDCache(spriteVtxBuf, 0x200);
    if (backdropNeedsSetup == 0) {
        func_800617D0();
    }
    D_800EE258 = readCpuCount() - frameStart;
    while (D_800EE154 != 0) {
        osYieldThread();
    }
    presentFrame();
    osSendMesg(D_800EE118, D_800EF364, 0);
    spriteDrawEnabled = 0;
    readControllerPads();
}

