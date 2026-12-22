#include "common_local_source_201863463165.h"

typedef struct O { struct { u8 p[8]; void (*f)(struct O*,s32);}*v; u8 p[0x54]; s16 x58; } O; typedef struct { u8 p[0x48]; u16 x48; } U;
typedef struct { u8 p[0x18]; O*x18; s32 x1C; U*x20; s16 x24,x26,x28,x2A; u8 q[0xBC]; s32 xE8; s16 xEC; } P; extern s32 D_8007BA84[];

void func_8001FA0C(P*p,u32 k){ s32 m=D_8007BA84[k>>16]; if ((k&m)&&!(p->xE8&m)&&p->x28==3&&p->x24&&(p->x20->x48&0x20)){ p->xEC=0; if (--p->x24==-1) p->x26=0; p->x18->v->f(p->x18,3); } else if (p->x18->x58&&(k&0x1000)&&!(p->xE8&0x1000)&&p->x28==3){ p->x2A|=2; p->x18->x58--; } p->xE8=k; }
