#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern s8 sMusicState;
extern s8 sMusicRequest;
extern u8 sMusicTrackId;
extern s8 sMusicRequestVolume;

/* Queues a music track request from a sound data block (track id at byte 3), or a stop request when data is NULL. */
void requestMusicTrack(u8 *data, s8 volume) {
    if (data == NULL) {
        sMusicRequest = 2;
    } else {
        sMusicState = 3;
        sMusicRequest = 1;
        sMusicTrackId = data[3];
        sMusicRequestVolume = volume;
    }
}
