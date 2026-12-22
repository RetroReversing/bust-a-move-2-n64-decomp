#include "common_local_source_201863463518.h"

typedef struct { u8 p[0x28]; s16 x,y; } S;
typedef struct { s32 v; u32 t; u8 p[0x20]; s16 x28,x2A; s32 x2C,x30; S*x34; S*x38; } P;
typedef struct { u8 p[0x28]; S*x28; } Q;
s32 func_8003CFF0(P*); void func_80041620(S*,s32); void func_80065BC0(P*,S*); void func_80065C38(P*,S*);

s32 func_8003DF00(P*p,Q*q){ s32 r=0; if (p->x28==1){ p->x34=q->x28; func_80065BC0(p,p->x34); p->x34->x=-0xA0; p->x34->y=-0x20; func_80041620(p->x34,0); p->t=0; p->x28=2; } func_8003CFF0(p); if (p->x28==0){ func_80065C38(p,p->x34); r=1; } return r; }
