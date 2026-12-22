#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 *vt; u8 pad4[0x3C]; s16 x40; u8 pad42[2]; } Obj;
extern Obj *spriteArray;
extern s32 spriteArrayCount;
void func_80031FE0(Obj *);
Obj *func_80031F60(void) {
    s32 i;
    Obj *p;

    p = spriteArray;
    for (i = 0; i < spriteArrayCount; i++, p++) {
        if (p->x40 == 0) break;
    }
    if (i < spriteArrayCount) {
        func_80031FE0(p);
        return p;
    }
    return NULL;
}

