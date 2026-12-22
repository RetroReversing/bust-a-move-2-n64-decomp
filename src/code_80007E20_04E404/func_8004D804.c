#include "common_local_source_201863463777.h"

typedef struct { u16 x,y; } V; typedef struct { u8 p[4]; u16 x,y; u8 q[6]; u8 u,v; } S;
typedef struct { u8 p0[4]; S s; u8 pad[0x28-0x14]; u16 x28,x2A; s32 n; } P;
void func_8005D04C(S*,s32,s32);

void func_8004D804(P *p, s32 a){ V t; s32 c; s32 n=p->n; S*s; t.x=p->x28; t.y=p->s.y; s=&p->s; s->x=t.x; do { c=n%10+0x30; s->u=(c&0x1F)*8; s->v=((c&0xE0)>>1)+0x50; func_8005D04C(s,a,p->x2A); n/=10; s->x-=8; } while (n); }
