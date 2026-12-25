#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to alBnkfNew in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alBnkfNew in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alBnkfNew in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern void _bnkfPatchBank(void *, u32, s32);

typedef struct { s16 revision; s16 bankCount; u32 bankOffsets[1]; } ALBankFile;

/* Makes a bank file usable in place: turns each bank offset into an address and patches the bank. */
void alBnkfNew(ALBankFile *bankFile, s32 tableBase) {
    ALBankFile *f;
    u32 base;
    s32 table;
    s32 i;

    f = bankFile;
    base = (u32)bankFile;
    table = tableBase;
    if (f->revision == 0x4231) {
        for (i = 0; i < f->bankCount; i++) {
            f->bankOffsets[i] += base;
            if (f->bankOffsets[i] != 0) {
                _bnkfPatchBank((void *)f->bankOffsets[i], base, table);
            }
        }
    }
}
