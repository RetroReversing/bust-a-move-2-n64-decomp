#include "common_local_source_201863463338.h"

typedef struct O { struct { u8 p[8]; void (*f)(struct O*,s32); void (*g)(struct O*,void*);}*v; } O;
typedef struct { u8 p[0x44]; s16 x44,x46; O*x48; s16 x4C; } P; void func_80003C84(P*,O*); void func_8000430C(P*,s32,s32); extern s16 D_8007BA9A; extern s16 D_8007DFD8[];

void func_8003362C(P*p,O*o){ if (!D_8007BA9A){ func_80003C84(p,o); if (p->x46==1) p->x44--; if (p->x46==2){ o->v->g(o,p); p->x46=0; } else if (p->x44==0){ o->v->g(o,p); p->x44=0x180; func_8000430C(p,D_8007DFD8[p->x4C],0); p->x46=0; } if (p->x44==0x160||p->x44==0x120||p->x44==0xE0||p->x44==0xA0||p->x44==0x60||p->x44==0x20) p->x48->v->f(p->x48,3); } }
