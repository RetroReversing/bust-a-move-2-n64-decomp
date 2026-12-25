#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* Takes the first voice off the player's free list, appends it to the active list, stores its note, channel and priority, and returns it (NULL if none are free). */
void *allocVoice(u8 *player, s8 note, s8 channel, s8 priority) {
    void *voice;

    voice = *(void **)(player + 0x6C);
    if (voice != 0) {
        *(void **)(player + 0x6C) = *(void **)voice;
        *(void **)voice = 0;
        if (*(void **)(player + 0x64) == 0) {
            *(void **)(player + 0x64) = voice;
        } else {
            **(void ***)(player + 0x68) = voice;
        }
        *(void **)(player + 0x68) = voice;
        *(s8 *)((u8 *)voice + 0x31) = priority;
        *(s8 *)((u8 *)voice + 0x32) = note;
        *(s8 *)((u8 *)voice + 0x33) = channel;
        *(void **)((u8 *)voice + 0x14) = voice;
    }
    return voice;
}

