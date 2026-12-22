#include "common_local_source_201863463861.h"

typedef struct { u8 p[0x14]; u16 x,y; } S; typedef struct { u8 p[0xEE]; s16 xEE; } T;
typedef struct { s32 v; u32 t; u8 p[0x20]; s16 x28,x2A; T*x2C; s32 x30; s32 x34; s32 x38; S*x3C; } P;
void func_80048558(s32,s32); void func_800162D8(s32,s32); void func_8001D9D0(T*,s32);

void func_800535C0(P*p,s32 a){ p->t++; if (p->t>=0x259||p->x2C->xEE==5) p->x28=0; if (p->t%6==0){ p->x3C->x+=1; p->x3C->y+=0; } func_80048558(p->x38,a); func_800162D8(p->x34,a); func_8001D9D0(p->x2C,a); }
