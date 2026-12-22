#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 data[0x50]; } OSViMode;
typedef struct { u8 data[0x1B0]; } OSThread;
typedef struct { u8 data[0x18]; } OSMesgQueue;
typedef void *OSMesg;

extern s32 osTvType;
extern OSViMode viModeNtsc;
extern OSViMode viModeMpal;
extern OSThread bootThreadStack;
extern OSMesgQueue piMsgQueue;
extern OSMesg piMsgBuf[];
extern u8 initThreadStack[];

void osCreateViManager(s32 pri);
void osViSetMode(OSViMode *mode);
void osViBlack(u8 active);
void initGameHeap(void);
void osViSetSpecialFeatures(u32 func);
void osCreatePiManager(s32 pri, OSMesgQueue *cmdQ, OSMesg *cmdBuf, s32 cmdMsgCnt);
void osCreateThread(OSThread *t, s32 id, void (*entry)(void *), void *arg, void *sp, s32 pri);
void osStartThread(OSThread *t);
void osSetThreadPri(OSThread *t, s32 pri);
void initSystemHardware(void *arg);

// Boot thread: starts the VI and PI managers, sets the VI mode for the TV
// type (a PAL console halts here), then starts initSystemHardware's thread.
void bootThreadEntry(void *arg) {
    osCreateViManager(0xFE);
    if (osTvType == 0) {
        for (;;) {
        }
    }
    if (osTvType == 1) {
        osViSetMode(&viModeNtsc);
    } else {
        osViSetMode(&viModeMpal);
    }
    osViBlack(1);
    initGameHeap();
    osViSetSpecialFeatures(0x82);
    osCreatePiManager(0x96, &piMsgQueue, piMsgBuf, 0x30);
    osCreateThread(&bootThreadStack, 3, initSystemHardware, arg, initThreadStack, 10);
    osStartThread(&bootThreadStack);
    osSetThreadPri(NULL, 0);
    for (;;) {
    }
}
