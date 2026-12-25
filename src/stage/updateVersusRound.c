#include "decompdecomp_sync_7234ace047733d9ee381.h"
#line 1 "func.c"
void animateReelLamps(VersusGame *);
void spinReels(VersusGame *);
void positionReelSprites(VersusGame *);

/* Runs one versus bonus round: a spin countdown, a hold, then the reveal, and
 * reports 1 when the round is over. Returns 0 while it is still running. */
s32 updateVersusRound(VersusGame *game) {
    s32 i;

    if (game->phase == 1 || game->phase == 2) {
        if (--game->holdTicks == 0x78) {
            game->spinTicks = 0x78;
            game->phase = 2;
            for (i = 0; i < 4; i++) {
                game->reelDelay[i] = i * 5;
                game->reelPos[i] = 0xFFF00000;
                game->reelSpeed[i] = 0x30000;
            }
        }
        if (game->holdTicks == 0) {
            game->phase = 3;
            game->roundDone = 1;
            return 1;
        }
        animateReelLamps(game);
    }
    if (game->phase == 0 || game->phase == 2) {
        game->spinTicks = (game->spinTicks == 0 && game->phase == 0) ? 0xD2 : game->spinTicks - 1;
        if (game->spinTicks == 0 && game->phase == 0) {
            if (game->sys->roundResult != game->p1Pick && game->sys->roundResult != game->p2Pick) {
                Player *p1 = game->p1, *p2 = game->p2;
                game->phase = 3;
                game->roundDone = 1;
                p2->state = 6;
                p1->state = 6;
                return 1;
            }
            game->holdTicks = 0xF0;
            game->phase = 1;
        } else {
            spinReels(game);
            positionReelSprites(game);
        }
    }
    return 0;
}

