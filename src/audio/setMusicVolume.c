#include "common_local_source_201863464160.h"

#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
extern s32 musicVolume;
extern u8 sMusicVolumeDirty;
/* Converts a volume level to the 15-bit music volume (level 0x1B mutes, other levels are scaled by 256 and capped at 0x7FFF), then marks it dirty so the audio update applies it. */ void setMusicVolume(s32 unused, s32 volume) {
    if (volume != 0x1B) {
        volume <<= 8;
        volume += 0xFF;
    } else {
        volume = 0;
    }
    if (volume > 0x7FFF) {
        volume = 0x7FFF;
    }
    musicVolume = volume;
    sMusicVolumeDirty = 1;
}
