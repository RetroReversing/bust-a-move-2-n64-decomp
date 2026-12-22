#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void resetMusicState(void);
void endMusicTrack(void);
s32 requestMusicTrack(s32 *, s32);
extern s32 D_800F62D0;

/* Sound command dispatcher: 1 reports the status byte, 2 stores a value, 3 requests a music track with an optional volume, 8 and 9 reset or end the music. */
void cdControl(s32 command, s32 *data, s16 *extra) {
    s32 volume;

    switch (command) {
    case 1:
        *(u8 *)extra = 0x80;
        return;
    case 2:
        D_800F62D0 = *data;
        return;
    case 3:
        volume = 0;
        if (extra != NULL) {
            volume = *extra;
        }
        requestMusicTrack(data, volume);
        return;
    case 8:
        resetMusicState();
        return;
    case 9:
        endMusicTrack();
        return;
    default:
        return;
    }
}
