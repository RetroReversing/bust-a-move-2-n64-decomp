#include "common_local_source_201863463868.h"

typedef struct { u8 p[0xA]; s16 xA; u8 q[0x1C]; s16 x,y; } S;
typedef struct { s32 v; u32 t; u8 p[0x20]; s16 x28,x2A; } P; typedef struct { u8 p[0x34]; S*x34,*x38,*x3C; u8 q[0x14]; s16 x54,x56; } Q;
s32 func_8003CFF0(P*); extern s16 D_8007BA98; extern s16 D_800EE24A[];

s32 func_80054094(P*p,Q*q){ s32 r=0; if (p->x28==1){ p->t=0; p->x28=2; q->x38->x=0x3D; q->x38->xA=0x68; q->x3C->x=0x75; q->x3C->xA=0x68; D_8007BA98=1;q->x34->x=0x80; q->x34->y=0x56; D_800EE24A[0]=0x6E; } func_8003CFF0(p); if (p->x28==0){ if (++q->x56>=3){ q->x56=0; q->x54=(q->x54+1)&3; } D_8007BA98=0; r=1; } return r; }
