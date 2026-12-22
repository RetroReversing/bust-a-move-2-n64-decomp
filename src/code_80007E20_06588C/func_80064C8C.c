#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern u8 sfxIdTable[]; extern s16 sfxQueueCount; extern u8 sfxQueue[];
/* Adds a sound to the end of the SFX queue, using its byte ID from the sound table. */ void func_80064C8C(s32 soundId) { s32 queuedId = sfxIdTable[soundId]; queuedId &= 0xFF; sfxQueue[sfxQueueCount] = queuedId; sfxQueueCount++; }

