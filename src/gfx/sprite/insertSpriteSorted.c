#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Rec_func_800619F4_arg0 {
    u8 pad0[0x4];
    s32 m4;
    u8 pad8[0x4];
    void * mC;
} Rec_func_800619F4_arg0;
extern Rec_func_800619F4_arg0 *spriteList;

/* Inserts a sprite into spriteList, keeping the list sorted by its m4 key in ascending order. */ void insertSpriteSorted(Rec_func_800619F4_arg0 *sprite) {
    Rec_func_800619F4_arg0 *prevSprite;
    Rec_func_800619F4_arg0 *curSprite;

    if (spriteList == NULL) {
        sprite->mC = NULL;
        spriteList = sprite;
        return;
    }
    prevSprite = NULL;
    curSprite = spriteList;
    do {
        if (sprite->m4 < curSprite->m4) {
            if (prevSprite != NULL) {
                prevSprite->mC = sprite;
                sprite->mC = curSprite;
            } else {
                sprite->mC = spriteList;
                spriteList = sprite;
            }
            return;
        }
        prevSprite = curSprite;
        curSprite = curSprite->mC;
    } while (curSprite != NULL);
    sprite->mC = NULL;
    prevSprite->mC = sprite;
}

