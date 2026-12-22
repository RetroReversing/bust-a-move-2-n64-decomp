#include "common_local_source_201863463631.h"

typedef struct { u8 p[0x1C]; s32 a[4]; s32 x2C; } Q; typedef struct { u8 p[0x28]; s16 x28; s32 x2C,x30,x34,x38,x3C; } P;
void func_8006617C(s32,s32,s32); void func_80003D94(s32,Q*);

void func_80045608(P*p,Q*q){ s32 i=q->x2C; s32 a=p->x30; s32 b=q->a[i]; s32 c=p->x34; if (p->x28==2) func_80003D94(c,q); func_80003D94(a,q); func_8006617C(p->x38,b,i); func_8006617C(p->x3C,b,i); }
