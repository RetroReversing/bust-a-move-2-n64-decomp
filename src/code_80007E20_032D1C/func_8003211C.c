#include "common_local_source_201863463310.h"

typedef struct Obj { struct VT *vt; } Obj;
typedef struct VT { void *f0; void (*f4)(Obj *); void *f8; } VT;
typedef struct Rec { char p0[0x18]; Obj *o; char p1[0x44-0x1C]; } Rec;
void freeGameMemory(void *);
extern Rec *spriteArray;
extern s32 spriteArrayCount;
void func_8003211C(void) { s32 i; Rec *p; p = spriteArray; for (i = 0; i < spriteArrayCount; i++, p++) { p->o->vt->f4(p->o); } freeGameMemory(spriteArray); }
