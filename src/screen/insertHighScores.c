#include "decompdecomp_sync_ff2268313a2e275381d3.h"
#line 1 "func.c"
typedef struct {
    s32 score[2];
    s16 lv[2];
} NewScores;

void func_8005AAAC(char *dst, char *src);
void playAudioCue(s32 player, s32 cue, s32 volume);
void cdControl(s32 cmd, s32 *arg, u8 *out);
void stepScreen(HighScoreScreen *screen);
void stopAudioPlayer(s32 player);
extern HighScoreName blankHighScoreName;

/* Inserts the two new player scores into the high-score table. If either one ranks, it starts
   the name-entry screen and waits for its cue to finish. */
s32 insertHighScores(HighScoreScreen *screen) {
    NewScores nw;
    u8 st[8];
    s32 p;
    s32 i;

    screen->state = 1;
    screen->unk68 = 20;
    screen->prev[0] = screen->prev[1] = 0xFFFF;
    screen->timer = 0;
    screen->unk6A[0] = screen->unk6A[1] = 0;
    screen->unk6E[0] = screen->unk6E[1] = 0;
    screen->unk72[0] = screen->unk72[1] = 0;
    screen->name[0] = blankHighScoreName;
    screen->name[1] = blankHighScoreName;
    nw.score[0] = screen->table->newScore0;
    nw.score[1] = screen->table->newScore1;
    nw.lv[0] = screen->table->newLv0;
    nw.lv[1] = screen->table->newLv1;
    for (p = 0; p < 2; p++) {
        for (i = 0; i < 5; i++) {
            if (nw.score[p] >= screen->table->score[i]) {
                break;
            }
        }
        if (i < 5) {
            screen->rank[p] = i;
            for (i = 3; i >= screen->rank[p]; i--) {
                screen->table->score[i + 1] = screen->table->score[i];
                screen->table->lv[i + 1] = screen->table->lv[i];
                func_8005AAAC(screen->table->name[i + 1].s, screen->table->name[i].s);
                screen->table->pl[i + 1] = screen->table->pl[i];
            }
            screen->table->pl[screen->rank[p]] = p + 1;
            screen->table->score[screen->rank[p]] = nw.score[p];
            screen->table->name[screen->rank[p]] = blankHighScoreName;
            screen->table->lv[screen->rank[p]] = nw.lv[p];
            screen->entered[p] = 1;
        } else {
            screen->rank[p] = -1;
            screen->entered[p] = 0;
        }
    }
    if (screen->rank[0] >= screen->rank[1] && screen->rank[0] >= 0 && screen->rank[1] >= 0) {
        if (++screen->rank[0] >= 5) {
            screen->entered[0] = 0;
        }
    }
    if (screen->entered[0] == 0 && screen->entered[1] == 0) {
        return 0;
    }
    playAudioCue(screen->table->audioPlayer, 13, 1);
    do {
        cdControl(1, 0, st);
    } while (!(st[0] & 0x80));
    while (screen->state != 0) {
        stepScreen(screen);
    }
    stopAudioPlayer(screen->table->audioPlayer);
    return 0;
}

