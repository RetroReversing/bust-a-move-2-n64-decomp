#ifndef DECOMP_MIPS_DEBUG_BREAK_CODES
#define DECOMP_MIPS_DEBUG_BREAK_CODES
#define __builtin_mips_debug_break_1() __asm__ volatile("break 1" : : : "memory")
#endif
#include "common.h"

/* identical to func_80002858 in EXCITEBIKE64 (matched), with its names changed by decompdecomp */
/* identical to func_80075B78 in Extreme G 2 (matched), with its names changed by decompdecomp */
/* identical to func_80075CDC in extremeg (matched), with its names changed by decompdecomp */
/* identical to func_8016F204 in V8: SECOND OFFENSE (matched), with its names changed by decompdecomp */
/* identical to func_800649F0 in NBA COURTSIDE (matched), with its names changed by decompdecomp */
/* identical to func_802017E8 in Turok: Rage Wars (matched), with its names changed by decompdecomp */
/* identical to func_80007524 in Tigger's Honey Hunt (matched), with its names changed by decompdecomp */
/* identical to func_800445B0_program_80000400 in Madden NFL 2000 (matched), with its names changed by decompdecomp */
/* identical to func_80009220 in ROAD RASH 64 (matched), with its names changed by decompdecomp */
/* identical to func_80029B14 in POLARISSNOCROSS (matched), with its names changed by decompdecomp */
/* identical to func_80301400 in NBA JAM 99 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80007470 in NUCLEARSTRIKE64 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_803DD25C_code_80386014 in Turok 2: Seeds of Ev (matched), with its names changed by decompdecomp */
/* identical to func_800821BC in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80055BFC in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* Partial candidate from function #1163936138575 in project #271; rechecked locally. */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void piWriteWord(s32 *, s32); /* matched callee */
s32 piReadRomWord(s32 *); /* matched callee */
M2C_UNK func_80058E8C(M2C_UNK);                     /* extern */

/* Issues a 64DD ASIC command: writes the three parameter words, then the command register to start it, polls until the drive is idle, and breaks into the debugger on an error flag. */ void dd64Command(s32 cmd, s32 param0, s32 param1, s32 param2) {
    piWriteWord((s32 *)0xB1FFFFE4, param0);
    piWriteWord((s32 *)0xB1FFFFE8, param1);
    piWriteWord((s32 *)0xB1FFFFEC, param2);
    piWriteWord((s32 *)0xB1FFFFE0, cmd);
    do {
        func_80058E8C(0x3E8);
        if (piReadRomWord((s32 *)0xB1FFFFF0) != 0) {
            __builtin_mips_debug_break_1();
        }
    } while (piReadRomWord((s32 *)0xB1FFFFE0) != 0);
    piReadRomWord((s32 *)0xB1FFFFDC);
}
