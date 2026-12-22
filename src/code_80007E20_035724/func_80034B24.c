#include "common_local_source_201863463368.h"

typedef struct { s16 x,y; } V; typedef struct { u8*v; u8 p[0x18]; s32 x1C; u8 q[8]; V x28; u8 r[0x14]; s32 x40,x44,x48,x4C; s16 x50; } P;
s32 func_8005CACC(void); void func_8000430C(P*,s32,u8*); extern V D_8007E2D8[]; extern u8 D_8007E2D0[],D_8007E2E0[];

void func_80034B24(P*p,s32 a,V*v,s16 i){ s32 t,r; p->v=D_8007E2E0; p->x28.x=v->x; p->x28.y=v->y; p->x1C=a; p->x40=p->x44=0; p->x48=((D_8007E2D8[i].x-v->x)<<16)/20; r=func_8005CACC()&7; t=D_8007E2D8[i].y-v->y-4; p->x4C=((t+r)<<16)/6; p->x50=i; func_8000430C(p,0,D_8007E2D0); }
