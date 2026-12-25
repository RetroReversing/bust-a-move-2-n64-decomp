#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_8008743C in FIFA 99 (matched), with its names changed by decompdecomp */
/* identical to func_80013634 in Toy Story 2 (matched), with its names changed by decompdecomp */
/* identical to func_80041050 in RAINBOW SIX (matched), with its names changed by decompdecomp */
/* identical to func_8005F360 in RAMPAGE2 (matched), with its names changed by decompdecomp */
/* identical to func_80076F44 in RALLY CHALLENGE (matched), with its names changed by decompdecomp */
/* identical to func_800DB2A4 in World Cup 98 (matched), with its names changed by decompdecomp */
/* identical to func_80052E44 in Fighting Force (matched), with its names changed by decompdecomp */
/* identical to func_80083E64 in W.G. 3DHOCKEY98 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setSpriteAnimFrameWithDataB();

/* Restarts a sprite's animation at frame 0 (variant B of resetSpriteAnim). */ /* Restarts a sprite's animation at frame 0, using the second animation data table. */ void resetSpriteAnimB(s32 sprite) {
    setSpriteAnimFrameWithDataB(sprite, 0);
}

