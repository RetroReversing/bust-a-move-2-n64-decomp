#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Obj { struct VT *vt; } Obj;
typedef struct VT { void *f0; void (*f4)(Obj *); void *f8; } VT;
typedef struct Rec { char p0[0x18]; Obj *o; char p1[0x44-0x1C]; } Rec;
void freeGameMemory(void *);
extern Rec *spriteArray;
extern s32 spriteArrayCount;
/* Destroys every sprite in spriteArray through its vtable, then frees the array. */ void destroySpriteArray(void) { s32 index; Rec *rec; rec = spriteArray; for (index = 0; index < spriteArrayCount; index++, rec++) { rec->o->vt->f4(rec->o); } freeGameMemory(spriteArray); }

