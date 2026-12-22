#include "common_local_source_201863464129.h"

void guOrtho(void *, f32, f32, f32, f32, f32, f32, f32); void guRotate(void *, f32, f32, f32, f32); void osWritebackDCache(void *, s32);
extern u8 D_800EDC70[], D_800F6B08[];
void func_800634F0(void) {
    guOrtho(D_800F6B08, 0.0f, 320.0f, 0.0f, 240.0f, 1.0f, 10.0f, 1.0f);
    guRotate(D_800EDC70, 0.0f, 0.0f, 0.0f, 1.0f);
    osWritebackDCache(D_800F6B08, 0x40);
    osWritebackDCache(D_800EDC70, 0x40);
}
