#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_8003B560 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to initViManagerContexts in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003F210 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s32 unk0; s32 unk4; } R8;
typedef struct { s16 unk0; s16 pad2; s32 pad4; R8 *unk8; s32 unkC; } V;
extern s32 osTvType;
extern u8 viContexts[];
extern s16 D_800B0742;
extern s32 D_800B0744;
extern s16 D_800B0772;
extern s32 D_800B0774;
extern V *viModeTable;
extern u8 *D_800B07A0;
extern V *__osViCurr;
extern u8 D_800B1550[];
extern u8 D_800B15A0[];
extern u8 D_800B1500[];
extern s32 __osViSwapContext(void);
extern void bzero(void *, s32);

/* Sets up the VI context pair, picks the mode table for the console's TV type, then resets the VI controller. */ /* Zeroes the VI context buffer, picks the per-TV-type context table, and resets the VI controller. */ void __osViInit(void) {
    bzero(viContexts, 0x60);
    D_800B07A0 = viContexts;
    __osViCurr = (V *)(viContexts + 0x30);
    D_800B0772 = 1;
    D_800B0742 = 1;
    D_800B0774 = 0x80000000;
    D_800B0744 = 0x80000000;
    if (osTvType == 0) {
        viModeTable = (V *)D_800B1550;
    } else if (osTvType == 2) {
        viModeTable = (V *)D_800B15A0;
    } else {
        viModeTable = (V *)D_800B1500;
    }
    __osViCurr->unk0 = 0x20;
    __osViCurr->unkC = __osViCurr->unk8->unk4;
    while (*(volatile u32 *)0xA4400010 >= 0xB) {}
    *(volatile u32 *)0xA4400000 = 0;
    __osViSwapContext();
}

