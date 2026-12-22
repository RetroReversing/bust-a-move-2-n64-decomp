#include "common.h"

void func_800619E4(void); void func_80065AF0(void); void func_80022744(s32, void *, s32); void func_80026D50(s32, void *, s32);
typedef struct { struct VT *vt; } V; struct VT { void *a, *b; void (*f8)(V *, s32); void *r[6]; void (*f24)(V *, s32); };
typedef struct { u8 p[0x40]; s16 f40; u8 q[0x4E]; V *v90; } T;
typedef struct { u8 p[0x18]; V *v; u8 q[0x14]; T *a, *b; } G;
typedef struct { s32 f0, f4; u8 p[0x86]; s16 st[5]; s16 f98, t; u8 q[8]; G *fA4; s32 fA8, fAC; } O;
void func_800318B8(O *, G *, s32);
void func_80031650(O *o, G *g) {
    s32 i;
    if (o->st[0] == 0) { func_80065AF0(); g->v->vt->f8(g->v, 0x14); func_800619E4(); }
    for (i = 0; i < 5; i++) {
        if (o->t >= i * 4 && o->st[i] == 0) o->st[i] = 1;
        if (o->st[i] == 1) func_800318B8(o, g, i);
    }
    g->a->f40 = 1; g->b->f40 = 1; func_80022744(o->fA8, g, o->f4); func_80026D50(o->fAC, g, o->f4);
    o->fA4->a->v90->vt->f24(o->fA4->a->v90, 0xA); o->fA4->b->v90->vt->f24(o->fA4->b->v90, 0xA);
}
