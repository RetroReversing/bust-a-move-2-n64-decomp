#include "common_local_source_201863463582.h"

typedef struct { s32 *vt; u8 pad4[0x50]; s16 x54; u8 pad56[2]; } Obj;
extern Obj *spriteObjectPool;
extern s32 spriteObjectCount;
void func_80043A88(Obj *, s16, s32);
Obj *func_80043A00(s16 arg0, s32 arg1) {
    s32 i;
    Obj *p;

    p = spriteObjectPool;
    for (i = 0; i < spriteObjectCount; i++, p++) {
        if (p->x54 == 0) break;
    }
    if (i < spriteObjectCount) {
        func_80043A88(p, arg0, arg1);
        return p;
    }
    return NULL;
}
