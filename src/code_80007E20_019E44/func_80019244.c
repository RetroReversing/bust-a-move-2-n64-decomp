#include "common_local_source_201863463048.h"

typedef struct Obj { struct VT *vt; } Obj;
typedef struct VT { void *f0; void (*f4)(Obj *); void *f8; } VT;
typedef struct Rec { char p0[0x18]; Obj *o; char p1[0x94-0x1C]; } Rec;
void freeGameMemory(void *);
extern Rec *spriteSlotPool;
extern s32 spriteSlotCount;
void func_80019244(void) { s32 i; Rec *p; p = spriteSlotPool; for (i = 0; i < spriteSlotCount; i++, p++) { p->o->vt->f4(p->o); } freeGameMemory(spriteSlotPool); }
