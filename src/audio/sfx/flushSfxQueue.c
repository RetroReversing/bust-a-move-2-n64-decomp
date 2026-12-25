#include "common_local_source_201863464141.h"

extern u8 sfxMuteRequest;
extern s16 sfxQueueCount;
extern s32 sfxQueueIndex;
extern u8 sfxQueue[];
void playSoundEffect(u8);

/* Plays every queued sound effect unless sound effects are muted, then empties the queue. */ void flushSfxQueue(void) {
    if (sfxMuteRequest == 0) {
        for (sfxQueueIndex = 0; sfxQueueIndex < sfxQueueCount; sfxQueueIndex++) {
            playSoundEffect(sfxQueue[sfxQueueIndex]);
        }
    }
    sfxQueueCount = 0;
}
