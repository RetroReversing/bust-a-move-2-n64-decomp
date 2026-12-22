#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void func_8003CF50(void *); void func_80065E00(s32); s32 cdStreamOpen(u8*);void cdStreamApply(s32);
s32 func_80066880(u8*,s32,s32,s32); s32 cdStreamTick(s32,u8*); s32 updateSpriteStreamLoad(s32,u8*);
extern u8 D_80081660[],D_800F26D8[],D_800F3140[];
typedef struct { u8* v; u8 p[0x28]; s32 x2C; } P;

void func_80051F38(P *p) { s32 t; func_8003CF50(p); p->v=D_80081660; p->x2C=func_80066880(D_800F3140,0,0x10,0);
 while (updateSpriteStreamLoad(p->x2C,D_800F3140)); t=cdStreamOpen(D_800F26D8); while (cdStreamTick(t,D_800F26D8)); cdStreamApply(t); func_80065E00(t); }

