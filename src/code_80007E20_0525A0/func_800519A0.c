#include "common_local_source_201863463827.h"

typedef struct { s32 v,t; u8 p[0x40]; s32 x48,x4C; s16 x50,x52; } P; void func_8000430C(P*,s32,s32); extern s32 D_8007BA84[];

void func_800519A0(P*p,s32 k){ s32 m; if (p->x52==1){ if (!(p->x48&0x200)&&(k&0x200)&&p->x50==0){ func_8000430C(p,0,0); p->x50=-1; } else if (!(p->x48&0x100)&&(k&0x100)&&p->x50==0){ func_8000430C(p,1,0); p->x50=1; } m=D_8007BA84[k>>16]|0x1000; if (!(p->x48&m)&&(k&m)){ p->x52=2; p->t=0; } } p->x48=k; }
