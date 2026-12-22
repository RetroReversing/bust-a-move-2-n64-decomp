#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8*v; u8 p[0x14]; s32 x18,x1C; u8 q[0x20]; s32 a[14]; } P;
void initSpriteObject(P*,s32,s32,s32,s32); s32 allocSpriteFromDesc(u8*); s32 func_8004ED50(s32); void setSpriteAnimFrame(P*,s32,u8*);
extern u8 D_8007C040[],D_80081190[],D_80081198[];

void func_8004EE68(P*p,s32 a){ s32 i; initSpriteObject(p,0,0,0,0); p->v=D_80081198; p->x18=allocSpriteFromDesc(D_8007C040); p->x1C=a; for(i=0;i<14;i++) p->a[i]=func_8004ED50(a); setSpriteAnimFrame(p,0x1D,D_80081190); }

