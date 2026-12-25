#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    s16 m[3][3];
    s32 t[3];
} Mtx55;
typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 pad;
} Sv55;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 pad;
} Vec55;
typedef struct {
    s16 r;
    s16 g;
    s16 b;
} Rgb55;
typedef struct {
    u8 pad[8];
    u8 r;
    u8 g;
    u8 b;
    u8 padB;
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
    s16 x2;
    s16 y2;
    s16 x3;
    s16 y3;
    s16 z;
    u8 pad1E[2];
} Quad55;
typedef struct {
    u8 pad[0x40];
    u8 x40[0xC];
    s32 x4C;
    u8 pad50[0x18];
    u8 x68[2];
    s16 x6A;
    u8 pad6C[0x10];
    s32 x7C;
    u8 pad80[8];
    u8 x88[0xC];
    s32 x94;
    s32 x98;
    u8 pad9C[0x18];
    s16 xB4;
    u8 padB6[2];
    Quad55 *xB8;
    Quad55 *xBC;
    s16 xC0;
} Obj55;

void updateWanderMotion(void *);
void updateWobble(void *);
void updateRandomSway(void *);
void emptyQuadStep(Sv55 *, Mtx55 *);
void emptyQuadStep2(Mtx55 *, Mtx55 *, Mtx55 *);
void noopRotateVertexStub(Mtx55 *, Vec55 *, Vec55 *);
s32 hsvToRgb(Rgb55 *, s16, s32, s16);

/* Advances each frame of a spinning quad effect and writes its projected, shaded quad into the quad ring buffer. */ void updateSpinningQuads(Obj55 *o) {
    Mtx55 rot;
    Mtx55 view;
    Sv55 sv;
    Vec55 v[4];
    Vec55 out;
    s16 xs[4];
    s16 ys[28];
    Rgb55 shade;
    s16 frames;
    s16 i;
    s16 z;
    s16 depthSum;
    Quad55 *q;

    updateWanderMotion(o->x40);
    updateWobble(o->x88);
    for (frames = o->x6A; frames > 0; frames--) {
        updateRandomSway(o->x68);
        if (++o->xB4 >= 0xC0) {
            o->xB4 = 0;
        }
        sv.x = 0;
        sv.y = 0;
        sv.z = o->x7C / 4096;
        emptyQuadStep(&sv, &view);
        sv.x = o->x94 / 4096;
        sv.y = o->x98 / 4096;
        sv.z = 0;
        emptyQuadStep(&sv, &rot);
        emptyQuadStep2(&rot, &view, &rot);
        v[0].x = o->x4C / 4096;
        v[0].y = -10;
        v[0].z = -10;
        v[1].x = o->x4C / 4096;
        v[1].y = 10;
        v[1].z = -10;
        v[2].x = o->x4C / 4096;
        v[2].y = -10;
        v[2].z = 10;
        v[3].x = o->x4C / 4096;
        v[3].y = 10;
        v[3].z = 10;
        for (depthSum = 0, i = 0; i < 4; i++) {
            noopRotateVertexStub(&rot, &v[i], &out);
            z = out.z + 200;
            if (z != 0) {
                xs[i] = out.x * 200 / z;
                ys[i] = out.y * 200 / z;
            }
            depthSum += z;
        }
        hsvToRgb(&shade, o->xB4, 0xE0, 0xFF);
        if ((xs[1] - xs[0]) * (ys[2] - ys[0]) - (ys[1] - ys[0]) * (xs[2] - xs[0]) < 0) {
            shade.r /= 2;
            shade.g /= 2;
            shade.b /= 2;
        }
        o->xBC->x0 = xs[0];
        o->xBC->y0 = ys[0];
        o->xBC->x1 = xs[1];
        o->xBC->y1 = ys[1];
        o->xBC->x2 = xs[2];
        o->xBC->y2 = ys[2];
        o->xBC->x3 = xs[3];
        o->xBC->y3 = ys[3];
        o->xBC->z = depthSum / 4 * 27;
        o->xBC->r = shade.r;
        o->xBC->g = shade.g;
        o->xBC->b = shade.b;
        o->xBC++;
        if (++o->xC0 >= 0x40) {
            o->xC0 = 0;
            o->xBC = o->xB8;
        }
    }
}

