#include "common_local_source_201863463523.h"

typedef struct { u8 p[0x1C]; s32 a[4]; s32 x2C; } Q; typedef struct { u8 p[0x2C]; s32 x2C; u8 q[0x30]; s32*x60; s32 x64,x68,x6C,x70,x74,x78; u16 x7C; } P;
void func_8006617C(s32,s32,s32); void func_8006645C(s32,s32,s32); void func_8006694C(s32,s32,s32); void func_8003256C(s32,s32,s32);

void func_8003E46C(P*p,Q*q){ s32 i; s32 b=q->a[q->x2C]; s32 n=q->x2C; s32 *l=p->x60; for(i=0;i<4;i++) func_8006645C(l[i],b,n); if (p->x7C&1){ func_8006694C(p->x2C,b,n); func_8006617C(p->x6C,b,n);} if (p->x7C&2){ func_8003256C(p->x70,b,n); func_8003256C(p->x74,b,n);} }
