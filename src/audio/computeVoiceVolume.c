#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to computeVoiceVolume in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043638 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to computeVoiceVolume in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Returns a 16-bit volume for a voice, scaling its volume bytes by the player's volume and a per-voice table entry. */ s32 computeVoiceVolume(void *voice, void *player) {
    return (s32) (((s32) (M2C_FIELD(voice, u8 *, 0x36) * M2C_FIELD(voice, u8 *, 0x33) * M2C_FIELD(voice, u8 *, 0x30)) >> 6) * ((s32) (M2C_FIELD(M2C_FIELD(voice, void **, 0x20), u8 *, 0xD) * M2C_FIELD(player, s16 *, 0x32) * M2C_FIELD(((M2C_FIELD(voice, u8 *, 0x31) * 0x10) + M2C_FIELD(player, s32 *, 0x60)), u8 *, 9)) >> 0xE) * 2) >> 0x10;
}

