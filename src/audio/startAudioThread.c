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

M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
extern M2C_UNK audioMesgBuffer;
extern M2C_UNK audioMesgQueue;
extern M2C_UNK heapSize;
extern M2C_UNK audioThread;
extern M2C_UNK audioThreadMain;

/* Creates the audio message queue and starts the audio thread (priority 0xB) running audioThreadMain. */ void startAudioThread(void) {
    osCreateMesgQueue(&audioMesgQueue, &audioMesgBuffer, 1);
    osCreateThread(&audioThread, 0, &audioThreadMain, 0, &heapSize, 0xB);
    osStartThread(&audioThread);
}

