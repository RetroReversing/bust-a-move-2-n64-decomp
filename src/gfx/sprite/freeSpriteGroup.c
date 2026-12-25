#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 header[0x2C];
    void *blocks2C[2][5], *blocks54[2][5], *blocks7C[2][5];
    void *spritesA4[2], *spritesAC[2], *spritesB4[2];
    void *spritesBC[2][5], *spritesE4[2][5];
} SpriteGroup;

void freeSpriteObject(void *); void destroyLinkedObject(void *); void freeGameBlock(void *);

/* Frees the sprite objects and memory blocks owned by a sprite group, then detaches the group via destroyLinkedObject. */
void freeSpriteGroup(SpriteGroup *group) {
    s32 i, j;

    for (j = 0; j < 2; j++) {
        for (i = 0; i < 5; i++) {
            freeSpriteObject(group->spritesE4[j][i]);
            freeSpriteObject(group->spritesBC[j][i]);
            freeGameBlock(group->blocks7C[j][i]);
            freeGameBlock(group->blocks54[j][i]);
            freeGameBlock(group->blocks2C[j][i]);
        }
        freeSpriteObject(group->spritesB4[j]);
        freeSpriteObject(group->spritesAC[j]);
        freeSpriteObject(group->spritesA4[j]);
    }
    destroyLinkedObject(group);
}
