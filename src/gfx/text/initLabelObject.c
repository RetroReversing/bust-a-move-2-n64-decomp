#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char *vt; char p[0x28]; s32 a, b; } T;
void initSelfLinkedObject(T *, s32); s32 createStringRenderer(s32, s32, s32, s32, s32); s32 createSpriteFromDesc(char *);
extern char D_80081598[], D_800815B0[];
/* Sets up a label object: runs the base init, sets its vtable, then creates a string renderer and a sprite from a descriptor. */ void initLabelObject(T *obj, s32 ownerId) { initSelfLinkedObject(obj, ownerId); obj->vt = D_800815B0; obj->a = createStringRenderer(-0x50, -0x20, 0, 0, 0); obj->b = createSpriteFromDesc(D_80081598); }

