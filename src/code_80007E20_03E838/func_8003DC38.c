#include "common_local_source_201863463514.h"

typedef struct { u8 p[8]; s16 w, h; u8 q[8]; s16 f14, f16; } T;
typedef struct { void *vt; u8 p[0x24]; s16 f28; T *a, *b; s32 f34; s32 *cells; s16 f3C; } O;
void func_8003CF50(void *); T *func_80066670(void *, s16, s16, s16); T *func_80066C90(void *, s16, s16, s16); void *func_8005A734(s32);
s32 func_800664F8(void *, void *); s32 func_80066F84(void *, void *);
extern u8 D_8007F560[], D_800F2F60[], D_800F2F78[];
typedef struct { s32 w, h; } Sz;
static inline s32 wd(T *t) { return t->w; } static inline s32 ht(T *t) { return t->h; } static inline s16 wd6(T *t) { return t->w; } static inline s16 ht6(T *t) { return t->h; } static inline void gw(T *t, s32 *v) { *v = t->w; } static inline void gh(T *t, s32 *v) { *v = t->h; } 
void func_8003DC38(O *o) {
    s32 w, h; s32 i;
    func_8003CF50(o);
    o->vt = D_8007F560;
    o->a = func_80066670(D_800F2F60, 0, 0, 1);
    while (func_800664F8(o->a, D_800F2F60)) ;
    o->a->f14 = 0; o->a->f16 = 0xF;
    o->b = func_80066C90(D_800F2F78, 0, 0x91, 1);
    while (func_80066F84(o->b, D_800F2F78)) ;
    gw(o->b, &w); gh(o->b, &h);
    o->cells = (s32 *) func_8005A734(h * 4);
    { s32 *q = o->cells; for (i = 0; i < h; i++) *q++ = 0; }
    o->f3C = 0; o->f28 = 1;
}
