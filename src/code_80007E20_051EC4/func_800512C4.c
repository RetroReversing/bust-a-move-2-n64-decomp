#include "common_local_source_201863463822.h"

typedef struct { s32 a,b,x8,xC; } S;
typedef struct { s32 v,t; u8 p[0x10]; S*x18; u8 q[0xC]; s16 x28,x2A; s32 x2C,x30,x34,x38; s16 x3C,x3E,x40,x42; } P;
s32 func_8003CFF0(P*); void func_80051C98(s32,s32,s32); void func_80065BC0(s32,P*); void func_80065C38(s32,P*); extern s32 D_80081520[]; extern s16 D_80081570[];

s32 func_800512C4(P*p,s16 a,s16 b){ p->x28=1; p->t=0; func_80051C98(p->x2C,D_80081520[a],D_80081570[a]); p->x3C=b; p->x3E=a; p->x40=0; p->x42=0; p->x34=p->x38=-1; func_80065BC0(p->x18->x8,p); func_80065BC0(p->x18->xC,p); while (p->x28) func_8003CFF0(p); func_80065C38(p->x18->x8,p); func_80065C38(p->x18->xC,p); return p->x40; }
