#include "common_local_source_201863463776.h"

typedef struct { u8 p[0xA]; s16 xA,xC,xE,x10,x12,x14,x16,x18,x1A; } S; typedef struct { u8*v; S s; } P;
void func_8003221C(P*,s16,s16,s16,s32); s32 func_8005ACE8(void); extern u8 D_80080B90[];

void func_8004D76C(P*p,s16 a,s16 b,s16 c,s32 d){ S*s; func_8003221C(p,a,b,c,d); p->v=D_80080B90; s=&p->s; s->xA=0x10; s->x1A=8; if (func_8005ACE8()!=1) func_8005ACE8(); s->xC=0xF; s->x10=0x40; s->x12=0x1E7; }
