#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to guMtxL2F in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxL2F in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxL2F in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxL2F in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxL2F in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxL2F in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Converts a libultra fixed-point Mtx into a 4x4 float matrix, scaling each 16.16 value by 1/65536. */ void guMtxL2F(f32 *mf, s32 *src)
{
    volatile s32 sp0;
    volatile s32 sp4;
    s32 row;
    s32 col;
    s32 xInt;
    s32 yInt;
    s32 *srcWords;
    u16 *srcHalves;
    f32 *dst;

    srcHalves = (u16 *) ((char *) src + 0x20);
    row = 0;
    srcWords = src;
    do {
        col = 0;
        dst = mf;
        do {
            xInt = (*srcWords & 0xFFFF0000) | srcHalves[0];
            sp0 = xInt;
            yInt = ((*srcWords << 0x10) & 0xFFFF0000) | srcHalves[1];
            sp4 = yInt;
            dst[0] = (f32) xInt * 0.000015258789f;
            dst[1] = (f32) yInt * 0.000015258789f;
            col += 1;
            srcHalves += 2;
            srcWords += 1;
            dst += 2;
        } while (col < 2);
        row += 1;
        mf += 4;
    } while (row < 4);
}

