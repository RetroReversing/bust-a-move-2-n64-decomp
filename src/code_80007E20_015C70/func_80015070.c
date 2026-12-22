#include "common_local_source_201863462995.h"

typedef struct { u8 p0[0xAC]; s16 xAC, xAE, xB0, xB2, xB4, xB6; } Obj;
void func_8001533C(Obj *);
void func_80015164(Obj *);
void func_80015234(Obj *);
s32 func_80015070(Obj *p) {
    if (p->xB0 == 1 || p->xB0 == 2) {
        if (--p->xAE == 0x118) {
            p->xAC = 0x118;
            p->xB0 = 2;
        }
        if (p->xAE == 0) {
            p->xB0 = 3;
            return p->xB6 = 1;
        }
        func_8001533C(p);
    }
    if (p->xB0 == 0 || p->xB0 == 2) {
        p->xAC = (p->xAC == 0 && p->xB0 == 0) ? 0xF0 : p->xAC - 1;
        if (p->xAC == 0 && p->xB0 == 0) {
            p->xAE = 0x190;
            p->xB0 = 1;
        } else {
            func_80015164(p);
            func_80015234(p);
        }
    }
    return 0;
}
