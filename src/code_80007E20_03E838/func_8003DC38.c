#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 pad[8]; s16 w, h; u8 q[8]; s16 offsetX, offsetY; } Sprite;
typedef struct { void *vt; u8 p[0x24]; s16 state; Sprite *sprite, *gridSprite; s32 unk34; s32 *cells; s16 timer; } TileBoard;
void func_8003CF50(void *); Sprite *func_80066670(void *, s16, s16, s16); Sprite *func_80066C90(void *, s16, s16, s16); void *allocGameMemory(s32);
s32 updateSpriteStreamLoad(void *, void *); s32 loadTileGrid(void *, void *);
extern u8 D_8007F560[], D_800F2F60[], D_800F2F78[];

static inline void getWidth(Sprite *t, s32 *v) { *v = t->w; }
static inline void getHeight(Sprite *t, s32 *v) { *v = t->h; }

/* Sets up a tile board: loads its sprite and tile grid, allocates the cell array and zeroes it. */
void func_8003DC38(TileBoard *board) {
    s32 w, h; s32 i;
    func_8003CF50(board);
    board->vt = D_8007F560;
    board->sprite = func_80066670(D_800F2F60, 0, 0, 1);
    while (updateSpriteStreamLoad(board->sprite, D_800F2F60)) ;
    board->sprite->offsetX = 0; board->sprite->offsetY = 0xF;
    board->gridSprite = func_80066C90(D_800F2F78, 0, 0x91, 1);
    while (loadTileGrid(board->gridSprite, D_800F2F78)) ;
    getWidth(board->gridSprite, &w); getHeight(board->gridSprite, &h);
    board->cells = (s32 *) allocGameMemory(h * 4);
    { s32 *q = board->cells; for (i = 0; i < h; i++) *q++ = 0; }
    board->timer = 0; board->state = 1;
}
