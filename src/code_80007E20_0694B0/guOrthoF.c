#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to guOrthoF in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800494C0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrthoF in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern void guMtxIdentF(float matrix[4][4]);

/* Builds an orthographic projection matrix in float form for the box [left,right]x[bottom,top]x[nearZ,farZ],
   then scales every entry by scale. */
void guOrthoF(float matrix[4][4], float left, float right, float bottom, float top, float nearZ, float farZ, float scale)
{
	int	row, col;

	guMtxIdentF(matrix);

	matrix[0][0] = 2/(right-left);
	matrix[1][1] = 2/(top-bottom);
	matrix[2][2] = -2/(farZ-nearZ);
	matrix[3][0] = -(right+left)/(right-left);
	matrix[3][1] = -(top+bottom)/(top-bottom);
	matrix[3][2] = -(farZ+nearZ)/(farZ-nearZ);
	matrix[3][3] = 1;

	for (row=0; row<4; row++)
	    for (col=0; col<4; col++)
		matrix[row][col] *= scale;
}
