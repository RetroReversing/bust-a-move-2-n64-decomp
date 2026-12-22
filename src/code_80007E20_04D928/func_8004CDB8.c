#include "common_local_source_201863463765.h"

typedef struct { s32 x0, x4; } Spr;
typedef struct { u8 p0[0x18]; Spr *x18; s32 x1C; u8 p20[8]; s16 x, y; u8 p2C[8]; s16 x34; u8 p36[0xA]; s16 x40, x42; } Obj;
static inline void getPos(Obj *p, s16 *x, s16 *y) { *x = p->x; *y = p->y; }
static inline void setPos(Obj *p, s16 x, s16 y) { p->x = x; p->y = y; }
void func_80003C84(Obj *, Obj *);
Obj *func_8004C910(s32, s16);
void func_8000430C(Obj *, s32, void *);
void func_80065BC0(Obj *, Obj *);
s32 func_8005CACC(void);
extern u8 D_80080AD0[];
void func_8004CDB8(Obj *p, Obj *r) {
    s16 x, y;
    Obj *n;

    func_80003C84(p, r);
    switch (p->x42) {
    case 0:
        p->x += p->x40;
        p->y += 0;
        getPos(p, &x, &y);
        if (x < -0x148) {
            x = -0x290 - x;
            p->x40 = ~p->x40 + 1;
            p->x18->x4 = 0x800000;
        } else if (x > 0x48) {
            x = 0x90 - x;
            p->x40 = ~p->x40 + 1;
            p->x18->x4 = 0;
        }
        setPos(p, x, y);
    case 1:
        if (p->x34 == 0) {
            getPos(p, &x, &y);
            if (p->x42 == 1) {
                n = func_8004C910(p->x1C, p->x40);
setPos(n, x + (p->x40 << 3), y);
                func_8000430C(n, 0xE, D_80080AD0);
                func_80065BC0(r, n);
            }
            if ((func_8005CACC() & 0xF) == 0 && x >= -0xFF && x < 0) {
                p->x42 = 1;
                func_8000430C(p, 0xD, 0);
            } else {
                p->x42 = 0;
                func_8000430C(p, 0xC, 0);
            }
        }
        break;
    }
}
