#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 pad[0x14]; u16 x, y; } CursorSprite;
typedef struct { u8 pad[0xEE]; s16 state; } Channel;
typedef struct { s32 unk0; u32 frameCount; u8 pad[0x20]; s16 mode, unk2A; Channel *channel; s32 unk30; s32 unk34; s32 aiState; CursorSprite *cursor; } AiPlayer;
void aiUpdateAim(s32, s32);
void updateSoloShooterBallQueue(s32, s32);
void updatePlayerBoard(Channel *, s32);

/* Runs one frame of the AI player: ages the turn, ends it after 601 frames or when the channel reports state 5, nudges the cursor every 6 frames, then updates aim, input and the channel. */
void updateAiPlayer(AiPlayer *player, s32 port) {
    player->frameCount++;
    if (player->frameCount >= 0x259 || player->channel->state == 5) {
        player->mode = 0;
    }
    if (player->frameCount % 6 == 0) {
        player->cursor->x += 1;
        player->cursor->y += 0;
    }
    aiUpdateAim(player->aiState, port);
    updateSoloShooterBallQueue(player->unk34, port);
    updatePlayerBoard(player->channel, port);
}
