#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 mode; u8 *c,*ca,*p,*pa; } T; extern u8 D_800AEF94; extern s32 *D_800F62D4;

T*func_8005AEBC(T*t){ s32*w,*q; s32 h; s32 m,k; if (D_800AEF94){ t->ca=0; t->pa=0; return t;} w=D_800F62D4; m=w[1]; q=w+2; k=m&3; h=0; if (k<2) h=k>=0; t->mode=m; if (h){ t->c=(u8*)(w+3); t->ca=(u8*)(w+5); q=(s32*)((u8*)q+w[2]); } else { t->c=t->ca=0; } t->p=(u8*)(q+1); t->pa=(u8*)(q+3); return t; }

