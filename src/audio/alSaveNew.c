#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to alSaveNew in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045A88 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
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

typedef struct AlSave {
    u8 pad0[0x14];
    s32 unk14;
    s32 unk18;
} AlSave;

s32 initAudioObject();
extern s32 alSaveParam;
extern s32 alSavePull;

/* Initializes a new audio save object with the default pull and param tables. */
void alSaveNew(AlSave *save) {
    initAudioObject(save, &alSavePull, &alSaveParam, 3);
    save->unk14 = 0;
    save->unk18 = 1;
}

