#include "common_local_source_201863463487.h"

typedef struct V { struct VT *vt; u8 p[0x1AA]; s16 x1AE; } V;
struct VT { void *r[8]; void (*f20)(V *); };
typedef struct { s32 x0, x4; u8 p[0x10]; s32 x18; u8 q[0xC]; s16 x28; V *v; u8 r[0x50]; s32 x80; s16 x84, x86; } O;
extern s32 D_8007BA84[];
void func_80004ACC(s32, s32);
void func_8003BD80(O *p, s32 k) {
    s32 m;

    if (p->x28 != 2) {
        if (!(p->x80 & 0x200) && (k & 0x200)) {
            func_80004ACC(p->x18, 3);
            if (--p->x84 < 0) {
                p->x84 = p->x86 - 1;
            }
            p->v->x1AE = p->x84;
            p->v->vt->f20(p->v);
        } else if (!(p->x80 & 0x100) && (k & 0x100)) {
            func_80004ACC(p->x18, 3);
            if (++p->x84 > p->x86 - 1) {
                p->x84 = 0;
            }
            p->v->x1AE = p->x84;
            p->v->vt->f20(p->v);
        }
        m = D_8007BA84[k >> 16] | 0x1000;
        if (!(p->x80 & m) && (k & m)) {
            func_80004ACC(p->x18, 0xB);
            p->x4 = 0;
            p->x28 = 2;
        }
    }
    p->x80 = k;
}
