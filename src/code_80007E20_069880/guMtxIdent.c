#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to guMtxIdent in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdent in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdent in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdent in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdent in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdent in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdent in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef struct 
{
  s32 m[4][4];
} Mtx;
static __inline__ void identF(float mf[4][4])
{
  int i, j;
  for (i = 0; i < 4; i++)
    for (j = 0; j < 4; j++)
      if (i == j) mf[i][j] = 1.0;
      else mf[i][j] = 0.0;
}
static __inline__ void f2l(float mf[4][4], Mtx *m)
{
  int i, j;
  int e1, e2;
  int *ai, *af;
  ai = (int *) &m->m[0][0];
  af = (int *) &m->m[2][0];
  for (i = 0; i < 4; i++)
    for (j = 0; j < 2; j++)
    {
      e1 = (long) (mf[i][j * 2] * (float) 0x00010000);
      e2 = (long) (mf[i][j * 2 + 1] * (float) 0x00010000);
      *(ai++) = (e1 & 0xffff0000) | ((e2 >> 16) & 0xffff);
      *(af++) = ((e1 << 16) & 0xffff0000) | (e2 & 0xffff);
    }
}
/* Sets a fixed-point 4x4 matrix to the identity by building it in float form and converting it. */ void guMtxIdent(Mtx *m)
{
  float mf[4][4];
  identF(mf);
  f2l(mf, m);
}

