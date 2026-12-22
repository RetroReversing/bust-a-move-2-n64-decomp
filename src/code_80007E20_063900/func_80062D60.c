#include "common_local_source_201863464116.h"

typedef struct { u8 data[0x50]; } OSViMode;
typedef struct { u8 data[0x1B0]; } OSThread;
typedef struct { u8 data[0x18]; } OSMesgQueue;
typedef void *OSMesg;

extern s32 D_80000300;
extern OSViMode D_800B0A80;
extern OSViMode D_800B1340;
extern OSThread D_800B5C70;
extern OSMesgQueue D_800B5EE0;
extern OSMesg D_800B5E20[];
extern u8 D_800EDB28[];

void osCreateViManager(s32 pri);
void osViSetMode(OSViMode *mode);
void osViBlack(u8 active);
void func_8005A6E0(void);
void osViSetSpecialFeatures(u32 func);
void osCreatePiManager(s32 pri, OSMesgQueue *cmdQ, OSMesg *cmdBuf, s32 cmdMsgCnt);
void osCreateThread(OSThread *t, s32 id, void (*entry)(void *), void *arg, void *sp, s32 pri);
void osStartThread(OSThread *t);
void osSetThreadPri(OSThread *t, s32 pri);
void func_800632A0(void *arg);

void func_80062D60(void *arg) {
    osCreateViManager(0xFE);
    if (D_80000300 == 0) {
        for (;;) {
        }
    }
    if (D_80000300 == 1) {
        osViSetMode(&D_800B0A80);
    } else {
        osViSetMode(&D_800B1340);
    }
    osViBlack(1);
    func_8005A6E0();
    osViSetSpecialFeatures(0x82);
    osCreatePiManager(0x96, &D_800B5EE0, D_800B5E20, 0x30);
    osCreateThread(&D_800B5C70, 3, func_800632A0, arg, D_800EDB28, 10);
    osStartThread(&D_800B5C70);
    osSetThreadPri(NULL, 0);
    for (;;) {
    }
}
