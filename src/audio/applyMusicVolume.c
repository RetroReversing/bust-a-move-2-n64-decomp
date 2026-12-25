#include "common_local_source_201863464245.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setMusicVolume();

/* Forwards a music volume level to setMusicVolume. The first and third arguments are unused. */ void applyMusicVolume(s32 unused0, s16 level, s16 unused2) {
    setMusicVolume(0, level, unused2);
}
