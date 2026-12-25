#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Obj { struct VT *vt; } Obj;
typedef struct VT { void *f0; void (*f4)(Obj *); void *f8; } VT;
typedef struct Rec { char p0[0x18]; Obj *o; char p1[0x58-0x1C]; } Rec;
void freeGameMemory(void *);
extern Rec *spriteObjectPool;
extern s32 spriteObjectCount;
/* Destroys every sprite object in the pool by calling its vtable destructor, then frees the pool memory. */ void destroySpriteObjectPool(void) { s32 index; Rec *entry; entry = spriteObjectPool; for (index = 0; index < spriteObjectCount; index++, entry++) { entry->o->vt->f4(entry->o); } freeGameMemory(spriteObjectPool); }

