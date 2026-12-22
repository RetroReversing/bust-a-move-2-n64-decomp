#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to guOrtho in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800495F0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
void guMtxIdentF(void *);
void guMtxF2L(void *, void *);

/* Builds an orthographic projection (left/right, bottom/top, near/far) into the
   Mtx m, scaled by scale. */
/* Builds an orthographic projection (left/right, bottom/top, near/far) into the Mtx mtx, scaled by scale. */ void guOrtho(void *mtx, float left, float right, float bottom, float top, float near, float far, float scale) {
    float ortho[4][4];
    float *cellPtr = &ortho[0][0];
    int row, col;
    guMtxIdentF(cellPtr);
    ortho[0][0] = 2/(right-left);
    ortho[1][1] = 2/(top-bottom);
    ortho[2][2] = -2/(far-near);
    ortho[3][0] = -(right+left)/(right-left);
    ortho[3][1] = -(top+bottom)/(top-bottom);
    ortho[3][2] = -(far+near)/(far-near);
    ortho[3][3] = 1;
    for (row=0; row<4; row++, cellPtr+=4) {
        col = 0;
        while (col < 4) {
            cellPtr[col] *= scale;
            col++;
        }
    }
    guMtxF2L(ortho, mtx);
}

