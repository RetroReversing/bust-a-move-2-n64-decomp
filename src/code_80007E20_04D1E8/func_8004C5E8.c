#include "common_local_source_201863463755.h"

typedef struct { s16 x,y; } V; typedef struct { s32 a,x4; } T; typedef struct { u8 p[0x18]; T*x18; u8 q[0xC]; V x28; u8 r[0x14]; s16 x40,x42; } P; void func_80003C84(P*);
static inline void set(V*v,s16 a,s16 b){ v->x=a; v->y=b; }
static inline s16 neg(s16 a){ return ~a+1; }

void func_8004C5E8(P*p){ V t; func_80003C84(p); set(&p->x28,p->x28.x+p->x40,p->x28.y+0); set(&t,p->x28.x,p->x28.y); if (t.x<-0x148){ s16 d=p->x40; t.x=-0x290-t.x; p->x40=neg(d); p->x18->x4=0x800000; } else if (t.x>0x48){ s16 d=p->x40; t.x=0x90-t.x; p->x40=neg(d); p->x18->x4=0; } set(&p->x28,t.x,t.y); }
