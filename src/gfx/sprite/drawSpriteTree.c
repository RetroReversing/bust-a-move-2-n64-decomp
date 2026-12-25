#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct SpriteNode SpriteNode;
struct SpriteNode {
    u8 p0[0x34];
    s16 visible;
    u8 p36[0xE];
    SpriteNode *head;
    SpriteNode *part1;
    SpriteNode *part2;
    SpriteNode *part3;
    SpriteNode *children[4];
    u8 p64[2];
    s16 mode;
};

s32 drawSpriteRecords();

// Draws a sprite node's head, three parts and four child slots, then the node
// itself when it is visible or its mode is active (not 0 and not 10).
void drawSpriteTree(SpriteNode *node, s32 ctx) {
    s16 mode;
    s32 i;

    if (node->head->visible != 0) {
        drawSpriteRecords(node->head);
    }
    if (node->part1->visible != 0) {
        drawSpriteRecords(node->part1, ctx);
    }
    if (node->part2->visible != 0) {
        drawSpriteRecords(node->part2, ctx);
    }
    if (node->part3->visible != 0) {
        drawSpriteRecords(node->part3, ctx);
    }
    for (i = 0; i < 4; i++) {
        if (node->children[i]->visible != 0) {
            drawSpriteRecords(node->children[i], ctx);
        }
    }
    mode = node->mode;
    if (((mode > 0) && (mode != 0xA)) || (node->visible != 0)) {
        drawSpriteRecords(node, ctx);
    }
}
