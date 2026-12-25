#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct SpriteNode {
    s16 x;
    s16 y;
    union {
        struct {
            u8 layer;
            u8 subLayer;
            s16 tile;
        } f;
        s32 key;
    } u;
    s32 sheetAddr;
    struct SpriteNode *next;
} SpriteNode;

typedef struct {
    u8 pad0[4];
    u16 x;
    u16 y;
    u8 pad8[4];
    u16 tile;
    u8 layer;
    u8 subLayer;
    s16 sheetX;
    s16 sheetY;
} SpriteSrc;

extern SpriteNode *spriteList;
extern SpriteNode *drawDataCursor;
extern u16 spriteOffsetX;
extern u16 D_800F6AEA;

void addDrawNode(s32, s32, void *);
s32 spriteSheetAddr(s16, s16);

/* Adds a sprite node to spriteList, sorted ascending by its layer/subLayer/tile key. Nodes come from drawDataCursor. */
void insertSpriteNode(SpriteSrc *src, s32 priority) {
    SpriteNode *n;
    SpriteNode *prev;
    SpriteNode *cur;
    s32 sheetAddr;

    if (spriteList == NULL) {
        addDrawNode(7, priority, NULL);
    }
    n = drawDataCursor++;
    sheetAddr = spriteSheetAddr(src->sheetX, src->sheetY);
    n->x = src->x + spriteOffsetX;
    n->y = src->y + D_800F6AEA;
    n->sheetAddr = sheetAddr;
    n->u.f.tile = src->tile;
    n->u.f.layer = src->layer;
    n->u.f.subLayer = src->subLayer;
    if (spriteList == NULL) {
        n->next = NULL;
        spriteList = n;
        return;
    }
    prev = NULL;
    cur = spriteList;
    do {
        if (n->u.key < cur->u.key) {
            if (prev != NULL) {
                prev->next = n;
                n->next = cur;
            } else {
                n->next = spriteList;
                spriteList = n;
            }
            return;
        }
        prev = cur;
        cur = cur->next;
    } while (cur != NULL);
    n->next = NULL;
    prev->next = n;
}
