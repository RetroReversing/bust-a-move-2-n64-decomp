#include "common_local_source_201863463563.h"

typedef struct { u8 p[0x14]; u16 x,y; } S; typedef struct { u16 x,y; } V; typedef struct { u16 a[11]; } R;
typedef struct { u8*v; u8 p[0x14]; S*x18; u8 q[0x28]; s32 x44,x48,x4C,x50; } P;
void func_80003B10(P*,s32,s32,R*,s32); s32 func_8005C9D0(s32); s32 func_8005C9F0(s32); extern R D_8007F930[]; extern V D_8007F988[]; extern u8 D_8007F9A8[];

void func_80041E30(P*p,s32 a,s16 b,s16 c,s16 d){ func_80003B10(p,0,0,&D_8007F930[d],0); p->v=D_8007F9A8; p->x18->x=D_8007F988[a].x; p->x18->y=D_8007F988[a].y; p->x44=p->x48=0; p->x4C=-func_8005C9D0(b)*c; p->x50=func_8005C9F0(b)*c; }
