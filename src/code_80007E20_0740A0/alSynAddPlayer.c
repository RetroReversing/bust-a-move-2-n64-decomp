#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_800A0F40 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048460 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 alIntrSetMask(s32);

/* Pushes player arg1 onto the front of the list headed at arg0 (next pointer at +0), copying the head's +0x20 word into the player's +0x10, with interrupts masked around the update. */
/* Pushes player onto the front of playerList, copying the head's +0x20 word into the player's +0x10, with interrupts masked around the update. */ void alSynAddPlayer(void *playerList, void *player) {
    s32 prevIntMask;

    prevIntMask = alIntrSetMask(1);
    *(s32 *)((char *)player + 0x10) = (s32) *(s32 *)((char *)playerList + 0x20);
    *(void **)((char *)player + 0) = (void *) *(void **)((char *)playerList + 0);
    *(void **)((char *)playerList + 0) = player;
    alIntrSetMask(prevIntMask);
}

