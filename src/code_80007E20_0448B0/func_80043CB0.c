#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Obj { struct VT *vt; } Obj;
typedef struct VT { void *f0; void (*f4)(Obj *); void *f8; } VT;
typedef struct Rec { char p0[0x18]; Obj *o; char p1[0x58-0x1C]; } Rec;
void freeGameMemory(void *);
extern Rec *spriteObjectPool;
extern s32 spriteObjectCount;
void func_80043CB0(void) { s32 i; Rec *p; p = spriteObjectPool; for (i = 0; i < spriteObjectCount; i++, p++) { p->o->vt->f4(p->o); } freeGameMemory(spriteObjectPool); }

