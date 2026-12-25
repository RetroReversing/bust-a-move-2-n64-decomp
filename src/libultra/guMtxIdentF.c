#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to guMtxIdentF in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdentF in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdentF in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdentF in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdentF in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdentF in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdentF in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Sets a 4x4 float matrix (stored as 16 words) to the identity. */ void guMtxIdentF(s32 *mtx)
{
  s32 row;
  s32 col;
  s32 *elem;
  s32 *diagonal;
  f32 one;

  row = 0;
  one = 1.0f;
  diagonal = mtx;
  do {
    col = 0;
    elem = mtx;
    do {
      if (row == col) {
        *(f32 *)diagonal = one;
      } else {
        *elem = 0;
      }
      col++;
      elem++;
    } while (col < 4);
    diagonal += 5;
    row++;
    mtx += 4;
  } while (row < 4);
}

