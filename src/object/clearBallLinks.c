#include "common_local_source_201863464171.h"

typedef struct Link {
    struct Link *next;
    void *data;
} Link;

typedef struct {
    u8 pad[8];
    Link *linksA;
    u8 padC[4];
    Link *linksB;
} Ball;

/* Removes this ball from the link lists of every ball it is linked to, then clears its own list heads. */
void clearBallLinks(Ball *ball) {
    Link *link;
    Link *cur;
    Link *prev;
    Link *node;

    link = ball->linksA;
    while (link != NULL) {
        cur = link;
        link = link->next;
        prev = (Link *)&((Ball *)cur->data)->linksB;
        for (node = prev->next; node != NULL; node = node->next) {
            if (node->data == ball) {
                prev->next = node->next;
                cur->data = NULL;
                break;
            }
            prev = node;
        }
    }
    ball->linksA = NULL;
    link = ball->linksB;
    while (link != NULL) {
        cur = link;
        link = link->next;
        prev = (Link *)&((Ball *)cur->data)->linksA;
        for (node = prev->next; node != NULL; node = node->next) {
            if (node->data == ball) {
                prev->next = node->next;
                node->data = NULL;
                break;
            }
            prev = node;
        }
    }
    ball->linksB = NULL;
}
