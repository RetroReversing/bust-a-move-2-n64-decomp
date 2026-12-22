#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Obj { struct VT *vt; } Obj;
typedef struct VT { void *f0; void (*f4)(Obj *); void *f8; } VT;
typedef struct Rec { char p0[0x18]; Obj *o; char p1[0x54-0x1C]; } Rec;
void freeGameMemory(void *);
extern Rec *D_800B16E0;
extern s32 D_800B16E4;
void func_80034E7C(void) { s32 i; Rec *p; p = D_800B16E0; for (i = 0; i < D_800B16E4; i++, p++) { p->o->vt->f4(p->o); } freeGameMemory(D_800B16E0); }

