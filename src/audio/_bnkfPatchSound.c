#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u32 envelope;
    u32 keymap;
    u32 wavetable;
    u8 pad[2];
    u8 flags;
    u8 padf;
} PR_BankSound;

extern void patchWaveTable(u32, u32, u32);

/* Relocates a bank sound's envelope, keymap and wave table offsets by the bank base, once; the flags byte marks it done. */
void _bnkfPatchSound(PR_BankSound *sound, u32 bankBase, u32 waveBase) {
    if (!sound->flags) {
        sound->flags = 1;
        sound->envelope += bankBase;
        sound->keymap += bankBase;
        sound->wavetable += bankBase;
        patchWaveTable(sound->wavetable, bankBase, waveBase);
    }
}

