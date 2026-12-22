#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80079024 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8000C394 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* identical to piFillBytes in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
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
void piWriteWord(u8 *, u32);
void piWriteByte(u8 *, u8);

/* Fills n bytes at dst with value c. Unaligned head and tail bytes go through
 * piWriteByte; the aligned middle is written a word at a time with piWriteWord. */
/* Fills count bytes at dst with value, writing unaligned head and tail bytes singly and the aligned middle a word at a time. */ void piFillBytes(u8 *dst, u8 value, u32 count) {
    u32 word;

    while (count != 0 && ((u32) dst & 3) != 0) {
        piWriteByte(dst++, value & 0xFF);
        count--;
    }
    if (count >= 4) {
        {u32 byteValue = value & 0xFF;
        word = (byteValue << 24) | (byteValue << 16) | (byteValue << 8) | byteValue;}
        do {
            piWriteWord(dst, word);
            count -= 4;
            dst += 4;
        } while (count >= 4);
    }
    while (count != 0) {
        piWriteByte(dst++, value & 0xFF);
        count--;
    }
}
