#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
typedef struct { s8 pad; s8 b[6]; s8 last; } Rec;
void drawMenuElementFrame(s32, s16 *, s32);
extern Rec D_8007C060[];
void func_80004ACC(void *arg0, s32 arg1) {
    s16 v[6];
    arg1--;
    v[0] = D_8007C060[arg1].b[0];
    v[1] = D_8007C060[arg1].b[1];
    v[2] = D_8007C060[arg1].b[2];
    v[3] = D_8007C060[arg1].b[3];
    v[4] = D_8007C060[arg1].b[4];
    v[5] = D_8007C060[arg1].b[5];
    drawMenuElementFrame(F(s32, arg0, 0x10), v, D_8007C060[arg1].last);
}

