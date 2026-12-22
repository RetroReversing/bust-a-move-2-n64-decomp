#include "common_local_source_201863463048.h"

typedef struct Obj { struct VT *vt; } Obj;
typedef struct VT { void *f0; void (*f4)(Obj *); void *f8; } VT;
typedef struct Rec { char p0[0x18]; Obj *o; char p1[0x94-0x1C]; } Rec;
void func_8005A9DC(void *);
extern Rec *D_800B16C0;
extern s32 D_800B16C4;
void func_80019244(void) { s32 i; Rec *p; p = D_800B16C0; for (i = 0; i < D_800B16C4; i++, p++) { p->o->vt->f4(p->o); } func_8005A9DC(D_800B16C0); }
