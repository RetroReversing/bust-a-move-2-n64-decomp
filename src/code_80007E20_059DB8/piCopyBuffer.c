#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80078F38 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80300C08 in All Star Baseball 99 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in piCopyBuffer in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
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

M2C_UNK piWriteWord(s32, s32, u8);                /* extern */
M2C_UNK piWriteByte(s32, u8);                     /* extern */

/* Copies size bytes from src to PI address piAddr. The head and tail that are not
   4-byte aligned are written a byte at a time; the middle is written in whole words. */
/* Copies size bytes from src to PI address piAddr: unaligned head bytes first, then whole words, then the tail bytes. */ void piCopyBuffer(s32 piAddr, u8 *src, u32 size) {
    s32 byteAddr;
    s32 wordAddr;
    s32 tailAddr;
    s32 piCursor;
    s32 misalign;
    u32 remaining;
    u8 *srcCursor;
    u8 headByte;
    u8 byte0;
    u8 tailByte;
    s32 byte3;
    u8 byte1;
    u8 byte2;
    void *srcLastByte;

    piCursor = piAddr;
    srcCursor = src;
    remaining = size;
    if (remaining != 0) {
        misalign = piCursor & 3;
loop_2:
        byteAddr = piCursor;
        if (misalign != 0) {
            /*__repair_loop_weight*/do { piCursor += 1; } while (0);
            headByte = *srcCursor;
            do { srcCursor += 1; } while (0);
            do { do { do { remaining -= 1; } while (0); } while (0); } while (0);
            piWriteByte(byteAddr, headByte);
            misalign = piCursor & 3;
            if (remaining != 0) {
                goto loop_2;
            }
        }
    }
    wordAddr = piCursor; if (remaining >= 4U) {
        srcLastByte = srcCursor + 3;
        __repair_rows: {
            do { piCursor += 4; } while (0);
            byte1 = M2C_FIELD(srcLastByte, u8 *, -2);
            byte2 = M2C_FIELD(srcLastByte, u8 *, -1);
            byte3 = M2C_FIELD(srcLastByte, u8 *, 0);
            do { srcLastByte += 4; } while (0);
            byte0 = *srcCursor;
            do { srcCursor += 4; } while (0);
            do { do { do { remaining -= 4; } while (0); } while (0); } while (0);
            piWriteWord(wordAddr, (byte0 << 0x18) | (byte1 << 0x10) | (byte2 << 8) | byte3, byte3);
            wordAddr = piCursor;
        }
if (remaining >= 4U) goto __repair_rows;
    }
    if (remaining != 0) {
        tailAddr = piCursor;
        do {
            do { piCursor += 1; } while (0);
            tailByte = *srcCursor;
            do { srcCursor += 1; } while (0);
            do { do { do { remaining -= 1; } while (0); } while (0); } while (0);
            piWriteByte(tailAddr, tailByte);
            tailAddr = piCursor;
        } while (remaining != 0);
    }
}
