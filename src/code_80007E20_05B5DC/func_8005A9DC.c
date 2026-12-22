#include "common_local_source_201863463957.h"

typedef struct { s32 *unk0; s32 unk4; } Ent;
extern s32 D_800AEF78;
extern s32 D_800AEF7C;
extern s32 D_800AEF80;
extern Ent D_800EF370[];
extern s32 D_800F5D68;
extern s8 D_80100000[];
void func_8005A8C4(void);
void func_8005A9DC(s32 *arg0) {
    s32 i;
    s32 size;
    s32 *next;

    D_800AEF78++;
    if (arg0 != NULL) {
        arg0--;
        if (D_800AEF7C != 0) {
            for (i = 0; i < D_800AEF80; i++) {
                if (D_800EF370[i].unk0 == arg0) {
                    D_800EF370[i].unk0 = NULL;
                }
            }
        }
        size = *arg0 & 0x7FFFFFFF;
        next = (s32 *) ((s8 *) arg0 + size);
        if ((s32) arg0 >= D_800F5D68 + (s32) D_80100000) {
            *arg0 = size;
        } else {
            if (*next >= 0) {
                *arg0 = size + (*next & 0x7FFFFFFF);
            } else {
                *arg0 = size;
            }
            func_8005A8C4();
        }
    }
}
