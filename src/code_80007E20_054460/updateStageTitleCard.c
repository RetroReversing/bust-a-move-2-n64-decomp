#include "decompdecomp_sync_267a22004a93c5b7dbd6.h"
#line 1 "func.c"
extern s16 D_8007BA98;
extern s16 D_800EE24A[];
s32 stepScreen(Screen *screen);

/* Stage title card: on start, places its two labels and sets the busy flag; when the card finishes, advances the round and world counters. */
s32 updateStageTitleCard(Screen *screen, GameState *game) {
    s32 done = 0;

    if (screen->state == 1) {
        screen->timer = 0;
        screen->state = 2;
        game->label38->x = 0x3D;
        game->label38->field0A = 0x68;
        game->label3C->x = 0x75;
        game->label3C->field0A = 0x68;
        D_8007BA98 = 1;
        game->label34->x = 0x80;
        game->label34->y = 0x56;
        D_800EE24A[0] = 0x6E;
    }
    stepScreen(screen);
    if (screen->state == 0) {
        if (++game->roundIndex >= 3) {
            game->roundIndex = 0;
            game->worldIndex = (game->worldIndex + 1) & 3;
        }
        D_8007BA98 = 0;
        done = 1;
    }
    return done;
}
