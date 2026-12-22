typedef struct Obj { struct VT *vt; } Obj;
typedef struct VT { void *f0; void (*f4)(Obj *); void *f8; } VT;
typedef struct Rec { char p0[0x18]; Obj *o; char p1[0x54-0x1C]; } Rec;
void freeGameMemory(void *);
extern Rec *spritePool;
extern s32 spritePoolCount;
void func_80034E7C(void) { s32 i; Rec *p; p = spritePool; for (i = 0; i < spritePoolCount; i++, p++) { p->o->vt->f4(p->o); } freeGameMemory(spritePool); }
