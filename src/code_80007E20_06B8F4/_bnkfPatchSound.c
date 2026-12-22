#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to _bnkfPatchSound in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchSound in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchSound in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u32 envelope; u32 keymap; u32 wavetable; u8 pad[2]; u8 flags; u8 padf; } PR_BankSound;
extern void _bnkfPatchWaveTable(u32, u32, u32);
void _bnkfPatchSound(PR_BankSound *p,u32 base,u32 waveBase) { if (!p->flags) { p->flags=1; p->envelope+=base; p->keymap+=base; p->wavetable+=base; _bnkfPatchWaveTable(p->wavetable,base,waveBase); } }

