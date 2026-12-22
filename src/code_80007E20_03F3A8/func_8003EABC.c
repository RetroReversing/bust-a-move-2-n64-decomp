#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p[0x28]; s16 x,y; } S;
typedef struct { s32 v; u32 t; u8 p[0x20]; s16 x28,x2A; s32 x2C,x30; S*x34; S*x38; } P;
typedef struct { u8 p[0x28]; S*x28; } Q;
s32 stepScreen(P*); void func_80041B38(S*,s32); void linkObjects(P*,S*); void unlinkObjects(P*,S*);

s32 func_8003EABC(P*p,Q*q){ s32 r=0; if (p->x28==1){ p->t=0; p->x28=2; p->x34=q->x28; linkObjects(p,p->x34); p->x34->x=-0x158; p->x34->y=-0x20; p->x38->x=0x58; p->x38->y=-0x20; func_80041B38(p->x38,0); } stepScreen(p); if (p->x28==0){ unlinkObjects(p,p->x34); r=1; } return r; }

