#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p0[0xA]; s16 xA; u8 pC[0xC]; u8 r, g, b; u8 p1B[0xD]; s16 x28; } Spr;
typedef struct { u8 p0[0x18]; Spr *x18; } Sub;
typedef struct {
    u8 p0[4];
    s32 x4;
    u8 p8[0x20];
    s16 x28;
    u8 p2A[2];
    Spr *x2C[0x54];
    u8 p17C[0x1C];
    Spr *x198[6];
    Sub *x1B0[10];
    Sub *x1D8;
    Spr *x1DC;
    Spr *x1E0;
    Spr *x1E4;
    Spr *x1E8;
    Spr *x1EC;
    Spr *x1F0;
    Spr *x1F4;
    s16 x1F8;
    s16 x1FA;
} O;
void unlinkObjects(O *, Sub *);
#define MOVE(p, dx, dy) ((p)->x28 += (dx), (p)->xA += (dy))

/* Steps the fade sequence one frame: sprites fade in, hold, and fade out across states, and the outline sprites scroll up. */
void updateFadeSequence(O *seq) {
    s32 frame;
    s32 brightness;
    s32 i;

    frame = ++seq->x4;
    switch (seq->x28) {
    case 2:
        brightness = (frame * 4 > 128) ? 128 : frame * 4;
        seq->x198[seq->x1FA]->r = brightness;
        seq->x198[seq->x1FA]->g = brightness;
        seq->x198[seq->x1FA]->b = brightness;
        if (seq->x1FA == 0) {
            seq->x1D8->x18->r = brightness;
            seq->x1D8->x18->g = brightness;
            seq->x1D8->x18->b = brightness;
        }
        if (frame >= 0x4ED) {
            seq->x4 = 0;
            if (seq->x1FA < 5) {
                seq->x28 = 3;
            } else {
                seq->x28 = 4;
            }
        }
        break;
    case 3:
        brightness = 0;
        if (128 - frame * 4 >= 0) {
            brightness = 128 - frame * 4;
        }
        seq->x198[seq->x1FA]->r = brightness;
        seq->x198[seq->x1FA]->g = brightness;
        seq->x198[seq->x1FA]->b = brightness;
        if (frame >= 0x21) {
            if (++seq->x1FA == 3) {
                seq->x1FA++;
            }
            seq->x4 = 0;
            seq->x28 = 2;
        }
        break;
    case 4:
        brightness = 0;
        if (128 - frame * 4 >= 0) {
            brightness = 128 - frame * 4;
        }
        seq->x198[seq->x1FA]->r = brightness;
        seq->x198[seq->x1FA]->g = brightness;
        seq->x198[seq->x1FA]->b = brightness;
        for (i = 0; i < 10; i++) {
            seq->x1B0[i]->x18->r = brightness;
            seq->x1B0[i]->x18->g = brightness;
            seq->x1B0[i]->x18->b = brightness;
        }
        seq->x1D8->x18->r = brightness;
        seq->x1D8->x18->g = brightness;
        seq->x1D8->x18->b = brightness;
        for (i = 0; i < sizeof(seq->x2C) / sizeof(seq->x2C[0]); i++) {
            seq->x2C[i]->r = brightness;
            seq->x2C[i]->g = brightness;
            seq->x2C[i]->b = brightness;
        }
        if (frame >= 0x21) {
            seq->x4 = 0;
            seq->x28 = 5;
            for (i = 0; i < 10; i++) {
                unlinkObjects(seq, seq->x1B0[i]);
            }
        }
        break;
    case 5:
        brightness = (frame * 4 > 128) ? 128 : frame * 4;
        seq->x1DC->r = brightness;
        seq->x1DC->g = brightness;
        seq->x1DC->b = brightness;
        seq->x1E0->r = brightness;
        seq->x1E0->g = brightness;
        seq->x1E0->b = brightness;
        seq->x1E4->r = brightness;
        seq->x1E4->g = brightness;
        seq->x1E4->b = brightness;
        seq->x1E8->r = brightness;
        seq->x1E8->g = brightness;
        seq->x1E8->b = brightness;
        seq->x1EC->r = brightness;
        seq->x1EC->g = brightness;
        seq->x1EC->b = brightness;
        if (frame >= 0x191) {
            seq->x4 = 0;
            seq->x28 = 6;
        }
        break;
    case 6:
        brightness = 0;
        if (128 - frame * 4 >= 0) {
            brightness = 128 - frame * 4;
        }
        seq->x1DC->r = brightness;
        seq->x1DC->g = brightness;
        seq->x1DC->b = brightness;
        seq->x1E0->r = brightness;
        seq->x1E0->g = brightness;
        seq->x1E0->b = brightness;
        seq->x1E4->r = brightness;
        seq->x1E4->g = brightness;
        seq->x1E4->b = brightness;
        seq->x1E8->r = brightness;
        seq->x1E8->g = brightness;
        seq->x1E8->b = brightness;
        seq->x1EC->r = brightness;
        seq->x1EC->g = brightness;
        seq->x1EC->b = brightness;
        if (frame >= 0x21) {
            seq->x4 = 0;
            seq->x28 = 7;
        }
        break;
    case 7:
        brightness = (frame * 4 > 128) ? 128 : frame * 4;
        seq->x1F0->r = brightness;
        seq->x1F0->g = brightness;
        seq->x1F0->b = brightness;
        seq->x1F4->r = brightness;
        seq->x1F4->g = brightness;
        seq->x1F4->b = brightness;
        if (frame >= 0x2BD) {
            seq->x4 = 0;
            seq->x28 = 8;
        }
        break;
    case 8:
        brightness = 0;
        if (128 - frame * 4 >= 0) {
            brightness = 128 - frame * 4;
        }
        seq->x1F0->r = brightness;
        seq->x1F0->g = brightness;
        seq->x1F0->b = brightness;
        seq->x1F4->r = brightness;
        seq->x1F4->g = brightness;
        seq->x1F4->b = brightness;
        if (frame >= 0x21) {
            seq->x4 = 0;
            seq->x28 = 0;
        }
        break;
    }
    if (!(frame & 1)) {
        for (i = 0; i < sizeof(seq->x2C) / sizeof(seq->x2C[0]); i++) {
            if (seq->x2C[i]->xA >= -0x87) {
                MOVE(seq->x2C[i], 0, -1);
            }
        }
    }
    if (frame >= 0x200 && !((frame - 0x200) & 0x7F)) {
        seq->x1F8++;
    }
}
