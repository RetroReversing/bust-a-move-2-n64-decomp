#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to __initFromBank in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800438DC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __initFromBank in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK __resetPerfChanState(void *, s32);                 /* extern */
M2C_UNK __setInstChanState(void *, s32, s32);            /* extern */

/* Initialises a player's channels from a bank: finds the first nonzero entry in the bank table, resets and assigns every channel to it, then does the same for the bank's extra entry at +8. */ void __initFromBank(void *player, void *bank) {
int __repair_literal;

    s32 firstEntry;
    s32 chan;
    void *cursor;

    cursor = bank;
    do {
        firstEntry = M2C_FIELD(cursor, s32 *, 0xC);
        cursor += 4;
    } while (firstEntry == 0);
    chan = 0;
__repair_literal = 0;

    if ((s32) M2C_FIELD(player, u8 *, 0x34) > __repair_literal) {
        do {
            __resetPerfChanState(player, chan);
            __setInstChanState(player, firstEntry, chan);
            chan += 1;
        } while (chan < (s32) M2C_FIELD(player, u8 *, 0x34));
    }
    if (M2C_FIELD(bank, s32 *, 8) != 0) {
        __resetPerfChanState(player, chan);
        __setInstChanState(player, M2C_FIELD(bank, s32 *, 8), 9);
    }
}

