#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8*v; s32 x4; u8 x8[0x38]; s32 x40; } P;
s32 allocGameMemory(s32); void func_8006130C(u8*,s32); void func_80066380(P*,s32,s16,s16,s16); extern s32 D_800AF1A0,D_800AF1A4; extern u8 D_800B0260[];

void func_800666F0(P*p,s32 a,s16 b,s16 c,s16 d){ func_80066380(p,a,b,c,d); p->v=D_800B0260; p->x40=allocGameMemory((D_800AF1A0/32+1)*(D_800AF1A4/32+2)*0x30+0x28); func_8006130C(p->x8,p->x40); }

