#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u32 a, b; } Hp;
extern s32 osTvType; extern u8 D_800B00A0[], D_800B07B0[], D_800B1070[], retraceMsgQueue[], contMsgQueue[], sStreamDmaQueue[], D_800EF344[], D_800F14F0[]; extern void *gSpTask; extern s32 D_800EF364; extern Hp frameBuffers;
void func_8005AC04(void *, s32, s32, void *); void func_800613D4(void); void func_80061970(void); void func_80003920(void); void initControllers(void); void initDisplayMatrices(void); void initAudioSystem(void);
void func_8006391C(void *, void *); void osCreateMesgQueue(void *, void *, s32); void osViBlack(u8); void osViSetEvent(void *, s32, u32); void osViSetMode(void *); void osViSetSpecialFeatures(u32);
/* Boot-time setup: creates the message queues, picks the VI mode by region, initialises audio and display, and sets up the 0x80280000 framebuffer region. */ /* Boot-time setup: creates the message queues, picks the VI mode by region, initialises audio and display, and clears the framebuffer. */ void initSystemHardware(void) {
    initDisplayMatrices();
    gSpTask = D_800B00A0;
    osCreateMesgQueue(sStreamDmaQueue, D_800F14F0, 1);
    osCreateMesgQueue(retraceMsgQueue, D_800EF344, 1);
    osViSetEvent(retraceMsgQueue, D_800EF364, 1);
    initControllers();
    func_8006391C(contMsgQueue, retraceMsgQueue);
    if (osTvType == 1) osViSetMode(D_800B07B0); else osViSetMode(D_800B1070);
    osViBlack(1);
    osViSetSpecialFeatures(0x82);
    func_80061970();
    initAudioSystem();
    frameBuffers.a = 0x80280000; frameBuffers.b = 0x802A5800;
    func_8005AC04((void *) 0x80280000, 0x10001, 0x4B000, (void *) 0x80280000);
    func_800613D4();
    func_80003920();
}

