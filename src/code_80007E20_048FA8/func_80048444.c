#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef union { s32 w; s16 h; struct {s32 hi:16; s32 lo:16;} b; } W;
typedef struct { u8 p0[0x28]; s16 x28,x2A; u8 p1[0x14]; W x40,x44; u8 p2[8]; s32 x50,x54; } P;
void advanceSpriteAnim(P*);

void func_80048444(P *p){ s32 a,b; advanceSpriteAnim(p); p->x40.w+=p->x50; p->x44.w+=p->x54; a=p->x40.h; b=p->x44.h; p->x28=a;p->x2A=b; }

