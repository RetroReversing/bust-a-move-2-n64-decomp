#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u16 x,y,w,n; } R; typedef struct { u8 p[0x18]; u8 r,g,b,a; u8 q[4]; u16 x20,x22; } T; typedef struct { u8 p[0x18]; T*x18; u8 q[0xC]; u16 x28,x2A,x2C,x2E; u8 r[0x14]; u16 x44; } S;
typedef struct { u8 p[0x14]; s16 x,y; } U; typedef struct { s32 v,t; u8 p[0x20]; s16 x28,x2A; U*x2C; s32 x30; S*x34[16]; } P;
s32 stepScreen(P*); extern R D_80080BC0[];

/* On the first call, places the 16 scene sprites from the layout table and resets the timer, then steps the screen. Returns 1 once the layout has finished. */
s32 updateSceneLayout(P *scene) {
    s32 done = 0;
    u32 index;

    if (scene->x28 == 1) {
        scene->t = 0;
        scene->x28 = 2;
        scene->x2C->x = 0;
        scene->x2C->y = 0x150;
        for (index = 0; index < 16; index++) {
            scene->x34[index]->x28 = D_80080BC0[index].x;
            scene->x34[index]->x2A = D_80080BC0[index].y;
            scene->x34[index]->x2C = D_80080BC0[index].w;
            scene->x34[index]->x2E = D_80080BC0[index].w;
            scene->x34[index]->x18->x20 = D_80080BC0[index].w;
            scene->x34[index]->x18->x22 = D_80080BC0[index].w;
            scene->x34[index]->x18->r = 0;
            scene->x34[index]->x18->g = 0;
            scene->x34[index]->x18->b = 0;
            scene->x34[index]->x44 = D_80080BC0[index].n + 0x185;
        }
    }
    stepScreen(scene);
    if (scene->x28 == 0) {
        done = 1;
    }
    return done;
}
