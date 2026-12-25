#include "common.h"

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
