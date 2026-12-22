#include "common_local_source_201863463344.h"

typedef struct { u8 p0[0xA]; s16 xA; u8 pC[0x1C]; s16 x28; } Text;
typedef struct Snd { struct { s32 f0, f4; void (*f8)(struct Snd *, s32); } *vt; } Snd;
typedef struct { u8 p0[0x18]; Snd *x18; } G;
typedef struct { void *vt; u8 pad4[0x40]; Text *x44; s16 x48, x4A, x4C, x4E; } Obj;
extern s16 D_8007BA9A;
extern s16 D_8007E078[];
void func_80003C84(Obj *);
void func_8003252C(Text *);
void func_80003C28(Obj *);
void func_80033D2C(Obj *p, G *g) {
    if (D_8007BA9A == 0) {
        func_80003C84(p);
        if (p->x4A == 0) {
            if (p->x4E != 0 && p->x48 == 0) {
                g->x18->vt->f8(g->x18, 10);
            }
            if (p->x48 < 0x23) {
                p->x44->x28 += 0;
                p->x44->xA += D_8007E078[p->x48];
            }
            if (p->x48 == p->x4C) {
                func_8003252C(p->x44);
                func_80003C28(p);
            }
            p->x48++;
        } else {
            p->x4A--;
        }
    }
}
