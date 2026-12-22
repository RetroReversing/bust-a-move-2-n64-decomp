#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct ALLink {
    struct ALLink *next;
    struct ALLink **prev;
} ALLink;

/* Inserts a link at the head of a doubly linked list whose head pointer is *head. */
void alLink(ALLink *link, ALLink **head) {
    link->next = *head;
    link->prev = head;
    if (*head) {
        (*head)->prev = (struct ALLink **)link;
    }
    *head = link;
}
