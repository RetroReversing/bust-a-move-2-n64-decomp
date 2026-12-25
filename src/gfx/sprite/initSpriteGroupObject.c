#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char *vtable; char p[0x28]; s32 x2C; char q[0x14]; s32 mainSprite; s32 childSprites[16]; s32 x88; } SpriteGroup;
s32 createSpriteChild(s32);
void initStreamedObject(SpriteGroup *, s32, char *, char *);
extern char spriteGroupVtable[];
extern char D_800F33B0[];

/* Initializes a streamed sprite group: installs its vtable, creates the main child and the sixteen child sprites, and stores arg2. */
void initSpriteGroupObject(SpriteGroup *group, s32 arg1, s32 arg2) {
    s32 i;

    initStreamedObject(group, arg1, D_800F33B0, D_800F33B0 - 0x918);
    group->vtable = spriteGroupVtable;
    group->mainSprite = createSpriteChild(group->x2C);
    for (i = 0; i < 16; i++) {
        group->childSprites[i] = createSpriteChild(group->x2C);
    }
    group->x88 = arg2;
}
