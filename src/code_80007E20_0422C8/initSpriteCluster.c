#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; s16 x; s16 y; } Sprite;
typedef struct {
    void *unk0;
    char pad4[0x40];
    Sprite *unk44[3];
    s32 unk50, unk54, unk58, unk5C;
    s16 unk60, unk62, unk64;
} SpriteCluster;
typedef struct { s16 x, y; } Offset;

#define MOVE_BY(p, dx, dy) ((p)->x += (dx), (p)->y += (dy))

void initSpriteObject(SpriteCluster *, s16, s16, s32, void *);
Sprite *createSpriteFromDesc(void *);
extern s32 D_800F31D0[];
extern s32 D_8007F860[];
extern s32 D_8007F904[];
extern Offset D_8007F878[];

/* Initialises a sprite cluster: the base object is set up from D_800F31D0, three sprites are created from D_8007F860 and each is moved by its entry in D_8007F878, then the counters are cleared. */
void initSpriteCluster(SpriteCluster *cluster) {
    s32 i;

    initSpriteObject(cluster, 0, 0, 0, D_800F31D0);
    cluster->unk0 = D_8007F904;
    for (i = 0; i < 3; i++) {
        cluster->unk44[i] = createSpriteFromDesc(D_8007F860);
        MOVE_BY(cluster->unk44[i], D_8007F878[i].x, D_8007F878[i].y);
        cluster->unk44[i]->unk4 = 0;
    }
    cluster->unk50 = cluster->unk54 = cluster->unk58 = cluster->unk5C = 0;
    cluster->unk60 = cluster->unk62 = 0;
    cluster->unk64 = 0;
}
