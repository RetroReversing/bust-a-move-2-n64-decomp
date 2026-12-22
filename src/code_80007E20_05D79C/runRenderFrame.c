#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Cmd { s32 type; s16 x4; u16 x6; void *x8; struct Cmd *next; } Cmd;
extern Cmd *drawList;
extern s16 spriteOverlayEnabled;
extern s32 D_800AF1B4;
extern s16 D_800AF1AE;
extern u8 spriteSheetBase[];
extern u8 spriteVtxBuf[];
extern s16 backdropNeedsSetup;
extern s32 D_800EE258;
extern u16 D_800EE154;
extern u8 audioMesgQueue[];
extern void *sStreamDmaMsg;
extern s16 spriteDrawEnabled;
s32 osGetCount(void);
void dlAddFillRect(void *);
void drawImage(void *, s32);
void drawSpriteImage(void *, s32);
void drawSpriteLayerAtCamera(void *);
void drawSpriteLayer(void *, s32);
void linkBackdropDl(void);
void drawSprite(void *);
void drawSpriteList(void);
void blendSpriteOverlay(void);
void flushBackdropDl(void);
void presentFrame(void);
void readControllerPads(void);
void osWritebackDCache(void *, s32);
void osYieldThread(void);
s32 osSendMesg(void *, void *, s32);

/* Runs one render frame: skips the commands already done, dispatches the rest of the draw command list, writes back caches, waits for the GPU, then signals the frame is done. */ void runRenderFrame(void) {
    s32 frameStart = osGetCount();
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
            drawImage(drawList->x8, drawList->x6);
            break;
        case 2:
            drawSpriteImage(drawList->x8, drawList->x6);
            break;
        case 3:
            drawSpriteLayerAtCamera(drawList->x8);
            break;
        case 4:
            drawSpriteLayer(drawList->x8, 0);
            break;
        case 5:
            linkBackdropDl();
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
    osWritebackDCache(spriteSheetBase, 0x100000);
    osWritebackDCache(spriteVtxBuf, 0x200);
    if (backdropNeedsSetup == 0) {
        flushBackdropDl();
    }
    D_800EE258 = osGetCount() - frameStart;
    while (D_800EE154 != 0) {
        osYieldThread();
    }
    presentFrame();
    osSendMesg(audioMesgQueue, sStreamDmaMsg, 0);
    spriteDrawEnabled = 0;
    readControllerPads();
}

