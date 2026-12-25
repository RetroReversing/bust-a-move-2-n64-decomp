#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void guOrtho(void *, f32, f32, f32, f32, f32, f32, f32); void guRotate(void *, f32, f32, f32, f32); void osWritebackDCache(void *, s32);
extern u8 modelMtx[], projMtx[];
/* Sets up the 320x240 orthographic projection and an identity model matrix, then writes both back to RAM for the RSP. */ void initDisplayMatrices(void) {
    guOrtho(projMtx, 0.0f, 320.0f, 0.0f, 240.0f, 1.0f, 10.0f, 1.0f);
    guRotate(modelMtx, 0.0f, 0.0f, 0.0f, 1.0f);
    osWritebackDCache(projMtx, 0x40);
    osWritebackDCache(modelMtx, 0x40);
}

