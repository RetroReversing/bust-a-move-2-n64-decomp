#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
typedef void (*Fn)(void *, void *);
typedef void (*FnI)(void *, s32);
void setSpriteAnimFrame(void *, s32, s32);
void func_800347B0(void *, void *);
extern s16 D_8007BA9A;
extern s16 D_8007FD00;
void func_80044168(void *arg0, void *arg1) {
    void *o;
    if (D_8007BA9A == 0) {
        if (F(s32, arg0, 0x68) & 0x100) {
            if (F(s16, arg0, 0x34) == 0) {
                setSpriteAnimFrame(arg0, D_8007FD00, 0);
            }
            if ((F(s32, arg0, 4) & 0x1F) == 0 && F(s16, arg0, 0x44) != 0 && F(s16, arg0, 0x46) == 1) {
                o = F(void *, arg1, 0x18);
                F(FnI, F(void *, o, 0), 8)(o, 0x18);
            }
        }
        func_800347B0(arg0, arg1);
    }
}

