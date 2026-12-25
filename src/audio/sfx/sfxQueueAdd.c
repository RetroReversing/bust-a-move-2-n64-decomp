#include "common_local_source_201863464144.h"

extern u8 sfxIdTable[]; extern s16 sfxQueueCount; extern u8 sfxQueue[];
/* Adds a sound to the end of the SFX queue, using its byte ID from the sound table. */ void sfxQueueAdd(s32 soundId) { s32 queuedId = sfxIdTable[soundId]; queuedId &= 0xFF; sfxQueue[sfxQueueCount] = queuedId; sfxQueueCount++; }
