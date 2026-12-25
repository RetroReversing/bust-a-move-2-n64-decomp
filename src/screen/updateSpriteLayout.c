#include "decompdecomp_sync_15b0630283c6cecc92c2.h"
#line 1 "func.c"
typedef struct { s16 x, y; } Vec2;
s32 stepScreen(LayoutState *);
extern Vec2 D_8007F640, D_8007F644, D_8007F648, D_8007F64C, D_8007F650, D_8007F654, D_8007F658;
/* Places the sprite groups from the position tables on the first step, then runs the sprite update; returns 1 when done. */
s32 updateSpriteLayout(LayoutState *state) {
    s32 done = 0;
    s32 i, j;
    LayoutNode *n;

    if (state->phase == 1) {
        state->unk4 = 0;
        state->phase = 2;
        for (i = 0; i < 2; i++) {
            for (j = 0; j < 5; j++) {
                state->groupD[i][j]->xPos = D_8007F654.x;
                state->groupD[i][j]->yPos = D_8007F654.y + i * 0xE0 + j * 16;
                state->groupC[i][j]->xPos = D_8007F658.x;
                state->groupC[i][j]->yPos = D_8007F658.y + i * 0xE0 + j * 16;
                state->groupB[i][j]->xPos = D_8007F650.x;
                state->groupB[i][j]->yPos = D_8007F650.y + i * 0xE0 + j * 16;
                state->groupA[i][j]->xPos = D_8007F64C.x;
                state->groupA[i][j]->yPos = D_8007F64C.y + i * 0xE0 + j * 16;
                state->groupE[i][j]->xPos = D_8007F658.x - 8;
                state->groupE[i][j]->yPos = D_8007F658.y + i * 0xE0 + j * 16;
            }
            state->iconC[i]->xPos = D_8007F648.x;
            state->iconC[i]->yPos = D_8007F648.y + i * 0xE0;
            state->iconB[i]->xPos = D_8007F644.x;
            state->iconB[i]->yPos = D_8007F644.y + i * 0xE0;
            state->iconA[i]->xPos = D_8007F640.x;
            state->iconA[i]->yPos = D_8007F640.y + i * 0xE0;
        }
        for (n = state->ents; n != NULL; n = n->next) {
            if (n->ent->kind->id == 0x531121) {
                n->ent->unk44 = 0;
                n->ent->unk48 = 0;
            }
        }
    }
    stepScreen(state);
    if (state->phase == 0) {
        done = 1;
    }
    return done;
}
