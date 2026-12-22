#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p[0x14]; u16 x,y; } S; typedef struct O { struct {u8 p[0x14]; void (*f)(struct O*,s32); }*v; } O;
typedef struct { s32 v; u32 t; u8 p[0x20]; s16 x28,x2A; O*x2C; s32 x30[4]; S*x40; } P;

void func_8003BCE0(P*p,s32 a){ p->t++; if (p->t%6==0){ p->x40->x+=1; p->x40->y+=0; } p->x2C->v->f(p->x2C,a); if (p->x28==2&&p->t>=0x5B) p->x28=0; }

