#include "common_local_source_201863463817.h"

typedef struct { char *vt; char p[0x28]; s32 a, b; } T;
void func_8003CF50(T *, s32); s32 createStringRenderer(s32, s32, s32, s32, s32); s32 createSpriteFromDesc(char *);
extern char D_80081598[], D_800815B0[];
void func_80050A68(T *t, s32 arg1) { func_8003CF50(t, arg1); t->vt = D_800815B0; t->a = createStringRenderer(-0x50, -0x20, 0, 0, 0); t->b = createSpriteFromDesc(D_80081598); }
