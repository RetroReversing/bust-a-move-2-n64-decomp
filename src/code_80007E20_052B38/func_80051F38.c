#include "common_local_source_201863463835.h"

void func_8003CF50(void *); void func_80065E00(s32); s32 func_80065F60(u8*);void func_80065FE0(s32);
s32 func_80066880(u8*,s32,s32,s32); s32 func_80065E6C(s32,u8*); s32 func_800664F8(s32,u8*);
extern u8 D_80081660[],D_800F26D8[],D_800F3140[];
typedef struct { u8* v; u8 p[0x28]; s32 x2C; } P;

void func_80051F38(P *p) { s32 t; func_8003CF50(p); p->v=D_80081660; p->x2C=func_80066880(D_800F3140,0,0x10,0);
 while (func_800664F8(p->x2C,D_800F3140)); t=func_80065F60(D_800F26D8); while (func_80065E6C(t,D_800F26D8)); func_80065FE0(t); func_80065E00(t); }
