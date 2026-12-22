#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s16 a,b; } R; extern R menuScaleTable[]; extern s32 D_800B0360[];
typedef struct { s32* v; u8 p[0x14]; s16 x18; } P;
void func_80065E40(P*,s32);

void func_800677C8(P *p, s32 a){ s32 i; func_80065E40(p,a); p->v=D_800B0360; p->x18=-1; if (menuScaleTable[0].a<0) { for(i=0;i<0x18;i++) {menuScaleTable[i].a=menuScaleTable[i].b=0x80;} } }

