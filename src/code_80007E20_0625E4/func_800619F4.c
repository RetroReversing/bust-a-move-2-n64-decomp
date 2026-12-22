#include "common_local_source_201863464085.h"

typedef struct Rec_func_800619F4_arg0 {
    u8 pad0[0x4];
    s32 m4;
    u8 pad8[0x4];
    void * mC;
} Rec_func_800619F4_arg0;
extern Rec_func_800619F4_arg0 *D_800F62C8;

void func_800619F4(Rec_func_800619F4_arg0 *arg0) {
    Rec_func_800619F4_arg0 *prev;
    Rec_func_800619F4_arg0 *cur;

    if (D_800F62C8 == NULL) {
        arg0->mC = NULL;
        D_800F62C8 = arg0;
        return;
    }
    prev = NULL;
    cur = D_800F62C8;
    do {
        if (arg0->m4 < cur->m4) {
            if (prev != NULL) {
                prev->mC = arg0;
                arg0->mC = cur;
            } else {
                arg0->mC = D_800F62C8;
                D_800F62C8 = arg0;
            }
            return;
        }
        prev = cur;
        cur = cur->mC;
    } while (cur != NULL);
    arg0->mC = NULL;
    prev->mC = arg0;
}
