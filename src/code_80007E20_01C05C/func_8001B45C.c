#include "common_local_source_201863463125.h"

extern s32 D_8008B274[];
extern s32 D_8008B470[];
extern s32 D_800976B4[];
extern s32 D_800978B0[];
extern s32 D_800A1694[];
extern s32 D_800A1890[];
extern s32 D_800ADAD4[];
extern s32 D_800ADCD0[];

typedef struct {
    u8 pad0[0x1C];
    u16 flags;
    u8 pad1E[0xD6];
    u8 w;
} Grid;

void func_8001B45C(Grid *g, s32 n, s32 *a, s32 *b) {
    s16 i = n + 0x3F;

    if (g->w == 8) {
        if (g->flags & 1) {
            *a = D_8008B470[i];
            *b = D_800A1890[i];
        } else {
            *a = D_8008B274[i];
            *b = D_800A1694[i];
        }
    } else {
        if (g->flags & 1) {
            *a = D_800978B0[i];
            *b = D_800ADCD0[i];
        } else {
            *a = D_800976B4[i];
            *b = D_800ADAD4[i];
        }
    }
}
