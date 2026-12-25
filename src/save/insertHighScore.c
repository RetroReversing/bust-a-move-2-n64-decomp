#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xB0];
    u8 names[80][3][4];
    s32 scores[80][3];
    u8 player[1][4];
} Save10F58;

typedef struct {
    u8 pad0[0x1AE];
    s16 u1AE;
} Mode10F58;

typedef struct {
    u8 pad0[0x18];
    Save10F58 *save;
    u8 pad1C[0xC];
    Mode10F58 *mode;
    u8 pad2C[0xC8];
    s32 score;
    u8 padF8[0x28];
    s16 rank;
} Obj10F58;

void strcpy(u8 *arg0, u8 *arg1);

/* Inserts the finished game's score into the top-3 table for the current mode, shifting lower entries down, and sets rank to the place won (0 if none). */
void insertHighScore(Obj10F58 *game, s16 playerSlot) {
    game->rank = 0;
    if (game->save->scores[game->mode->u1AE][0] >= game->score) {
        game->save->scores[game->mode->u1AE][2] = game->save->scores[game->mode->u1AE][1];
        game->save->scores[game->mode->u1AE][1] = game->save->scores[game->mode->u1AE][0];
        game->save->scores[game->mode->u1AE][0] = game->score;
        strcpy(game->save->names[game->mode->u1AE][2], game->save->names[game->mode->u1AE][1]);
        strcpy(game->save->names[game->mode->u1AE][1], game->save->names[game->mode->u1AE][0]);
        strcpy(game->save->names[game->mode->u1AE][0], game->save->player[playerSlot]);
        game->rank = 1;
    } else if (game->save->scores[game->mode->u1AE][1] >= game->score) {
        game->save->scores[game->mode->u1AE][2] = game->save->scores[game->mode->u1AE][1];
        game->save->scores[game->mode->u1AE][1] = game->score;
        strcpy(game->save->names[game->mode->u1AE][2], game->save->names[game->mode->u1AE][1]);
        strcpy(game->save->names[game->mode->u1AE][1], game->save->player[playerSlot]);
        game->rank = 2;
    } else if (game->save->scores[game->mode->u1AE][2] >= game->score) {
        game->save->scores[game->mode->u1AE][2] = game->score;
        strcpy(game->save->names[game->mode->u1AE][2], game->save->player[playerSlot]);
        game->rank = 3;
    }
}
