#include "common.h"

typedef struct { u8 p[0xE]; u16 t[8][13]; } Src;
typedef struct { s32 x0; u16 x4; u16 x6; } Dst;
void func_80031DD0(Src *s, Dst *d, s16 flip) {
    s32 i, j;

    if (flip) {
        for (j = 0; j < 13; j++) {
            for (i = 0; i < 8; i++) {
                if (j & 1) {
                    if (i != 7) d->x4 = s->t[6 - i][j];
                } else {
                    d->x4 = s->t[7 - i][j];
                }
                d++;
            }
        }
    } else {
        for (j = 0; j < 13; j++) {
            for (i = 0; i < 8; i++) {
                if (j & 1) {
                    if (i != 7) d->x4 = s->t[i][j];
                } else {
                    d->x4 = s->t[i][j];
                }
                d++;
            }
        }
    }
}
