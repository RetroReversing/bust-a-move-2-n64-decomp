#include "common_local_source_201863463297.h"

typedef struct { u8 p[8]; s16 x,y; } S;
typedef struct { u8 p0[0x44]; S*s[5]; u8 p1[0x18]; s32 a[5]; u8 p2[0x14]; s16 x98,x9A,x9C,x9E; s32 xA0,xA4,xA8,xAC; } P;
void func_80065AD0(s32); void func_8002281C(s32); void func_80026E28(s32); extern s32 D_8007BA84[];

void func_80031A20(P*p,u32 k){ s32 m=D_8007BA84[k>>16]; if ((k&m)&&!(p->xA0&m)&&p->x98==0){ func_80065AD0(0); p->x98=3; p->a[0]=-0x2000; p->a[1]=-0x3000; p->a[2]=-0x4000; p->a[3]=-0x3000; p->a[4]=-0x2000; p->s[0]->x=-0x28; p->s[0]->y=-0x18; p->s[1]->x=-0x18; p->s[1]->y=-0x18; p->s[2]->x=-8; p->s[2]->y=-0x18; p->s[3]->x=8; p->s[3]->y=-0x18; p->s[4]->x=0x18; p->s[4]->y=-0x18; p->x9C=0; func_8002281C(p->xA8); func_80026E28(p->xAC); return; } p->xA0=k; }
