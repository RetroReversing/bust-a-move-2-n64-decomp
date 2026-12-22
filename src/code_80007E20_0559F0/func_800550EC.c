#include "common_local_source_201863463881.h"

typedef struct { u8 p[0x1C]; s32 a[4]; s32 x2C; } Q; typedef struct { u8 p[0x2C]; s32 a[0x80]; s32 b[8]; } P;
void func_8006617C(s32,s32,s32); void func_80003D94(s32,Q*);

void func_800550EC(P*p,Q*q){ s32 i; s32 b=q->a[q->x2C]; s32 n=q->x2C; for(i=0;i<0x80;i++) func_8006617C(p->a[i],b,n); for(i=0;i<8;i++) func_80003D94(p->b[i],q); }
