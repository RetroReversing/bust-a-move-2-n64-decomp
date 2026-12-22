#include "common_local_source_201863463786.h"

typedef struct { u16 x,y,w,n; } R; typedef struct { u8 p[0x18]; u8 r,g,b,a; u8 q[4]; u16 x20,x22; } T; typedef struct { u8 p[0x18]; T*x18; u8 q[0xC]; u16 x28,x2A,x2C,x2E; u8 r[0x14]; u16 x44; } S;
typedef struct { u8 p[0x14]; s16 x,y; } U; typedef struct { s32 v,t; u8 p[0x20]; s16 x28,x2A; U*x2C; s32 x30; S*x34[16]; } P;
s32 func_8003CFF0(P*); extern R D_80080BC0[];

s32 func_8004DF3C(P*p){ s32 r=0; u32 i; if (p->x28==1){ p->t=0; p->x28=2; p->x2C->x=0; p->x2C->y=0x150; for(i=0;i<16;i++){ p->x34[i]->x28=D_80080BC0[i].x; p->x34[i]->x2A=D_80080BC0[i].y; p->x34[i]->x2C=D_80080BC0[i].w; p->x34[i]->x2E=D_80080BC0[i].w; p->x34[i]->x18->x20=D_80080BC0[i].w; p->x34[i]->x18->x22=D_80080BC0[i].w; p->x34[i]->x18->r=0; p->x34[i]->x18->g=0; p->x34[i]->x18->b=0; p->x34[i]->x44=D_80080BC0[i].n+0x185; } } func_8003CFF0(p); if (p->x28==0) r=1; return r; }
