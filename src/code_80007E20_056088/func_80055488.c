#include "common_local_source_201863463890.h"

void initSpriteObject(void **, s32, s32, s32, void *);
extern u8 D_800F31A0[];
extern u8 D_800AE278[];
void func_80055488(void **arg0) {
    initSpriteObject(arg0, 0, 0, 0, D_800F31A0);
    *arg0 = D_800AE278;
}
