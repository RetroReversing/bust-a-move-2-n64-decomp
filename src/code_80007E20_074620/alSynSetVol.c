#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_800A14C0 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetVol in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800489E0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetVol in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetVol in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
void *__allocParam();
s32 _timeToSamples(void *, s32, s32);

/* Queues a set-volume parameter (type 0xB) on the voice's unit, timed from
 * the synth clock plus the unit delay, and sends it to the unit's sink
 * handler (message 3). Does nothing if the voice has no unit or no param
 * is free. */
/* Queues a set-volume parameter on the voice's unit and sends it to the unit's sink; does nothing if the voice has no unit or no param is free. */ void alSynSetVol(void *synth, void *voice, s32 volume, s32 time)
{
    char *param;
    char *unit;
    char *sink;
    s32 unitDelay;
    s32 synthTime;
    void (*handler)(void *, s32, void *);

    if (*(char **)((char *)voice + 8) != NULL) {
        param = __allocParam();
        if (param != NULL) {
            unit = *(char **)((char *)voice + 8);
            synthTime = *(s32 *)((char *)synth + 0x1C);
            unitDelay = *(s32 *)(unit + 0xD8);
            *(s16 *)(param + 8) = 0xB;
            *(s32 *)(param + 0xC) = (s16)volume;
            *(s32 *)(param + 4) = synthTime + unitDelay;
            *(s32 *)(param + 0x10) = _timeToSamples(synth, time, unitDelay);
            *(s32 *)param = 0;
            sink = *(char **)(*(char **)((char *)voice + 8) + 0xC);
            handler = *(void (**)(void *, s32, void *))(sink + 8);
            handler(sink, 3, param);
        }
    }
}

