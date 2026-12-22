#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u16 a[5]; u8 xA,xB; u16 xC,xE,x10,x12,x14; } Q;
typedef struct { u8*v; u32 x4; u16 x8[5]; u8 x12,x13; u16 x14,x16; u8 x18,x19,x1A,x1B; u16 x1C,x1E,x20,x22; s32 x24; u16 x28; } P; extern u8 D_800B0220[];

void func_800661B0(P*p,Q*q){ p->v=D_800B0220; p->x4=0x44000040; p->x8[0]=q->a[0];p->x8[1]=q->a[1];p->x8[2]=q->a[2];p->x8[3]=q->a[3];p->x8[4]=q->a[4]; p->x12=q->xA;p->x13=q->xB;p->x14=q->xC;p->x16=q->xE; p->x18=p->x19=p->x1A=0x80; p->x1C=q->x10; p->x1E=q->x12; p->x20=p->x22=0x1000; p->x24=0; p->x28=q->x14; }

