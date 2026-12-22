#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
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

/* Looks up the two per-angle aim table values for angle n, picking the table set by board width and flags. */
void lookupAimTableEntry(Grid *board, s32 angle, s32 *outA, s32 *outB) {
    s16 index = angle + 0x3F;

    if (board->w == 8) {
        if (board->flags & 1) {
            *outA = D_8008B470[index];
            *outB = D_800A1890[index];
        } else {
            *outA = D_8008B274[index];
            *outB = D_800A1694[index];
        }
    } else {
        if (board->flags & 1) {
            *outA = D_800978B0[index];
            *outB = D_800ADCD0[index];
        } else {
            *outA = D_800976B4[index];
            *outB = D_800ADAD4[index];
        }
    }
}
