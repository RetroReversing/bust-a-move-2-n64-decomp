#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Rec_func_800619F4_arg0 {
    u8 pad0[0x4];
    s32 m4;
    u8 pad8[0x4];
    void * mC;
} Rec_func_800619F4_arg0;
extern Rec_func_800619F4_arg0 *spriteList;

void func_800619F4(Rec_func_800619F4_arg0 *arg0) {
    Rec_func_800619F4_arg0 *prev;
    Rec_func_800619F4_arg0 *cur;

    if (spriteList == NULL) {
        arg0->mC = NULL;
        spriteList = arg0;
        return;
    }
    prev = NULL;
    cur = spriteList;
    do {
        if (arg0->m4 < cur->m4) {
            if (prev != NULL) {
                prev->mC = arg0;
                arg0->mC = cur;
            } else {
                arg0->mC = spriteList;
                spriteList = arg0;
            }
            return;
        }
        prev = cur;
        cur = cur->mC;
    } while (cur != NULL);
    arg0->mC = NULL;
    prev->mC = arg0;
}

