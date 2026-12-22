#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to findMidiVoice in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043510 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to findMidiVoice in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* Walks the player's voice list and returns the first active voice matching note and channel, or NULL. */ void *__lookupVoice(u8 *player, s32 note, s32 channel) {
    u8 *voice;

    voice = *(u8 **)(player + 0x64);
    if (voice == 0) {
        return 0;
    }
    note &= 0xFF;
    channel &= 0xFF;
    while (1) {
        if (voice[0x32] == note && voice[0x31] == channel) {
            if (!((u32)(voice[0x35] - 3) < 2)) {
                return voice;
            }
        }
        voice = *(u8 **)voice;
        if (voice == 0) {
            return 0;
        }
    }
}

