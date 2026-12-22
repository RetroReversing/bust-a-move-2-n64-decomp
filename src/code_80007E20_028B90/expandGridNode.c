#include "decompdecomp_sync_52b3ad49b2dc912e1c49.h"
#line 1 "func.c"
s32 getNeighborRight(void *, void *);
s32 getNeighborDownRight(void *, void *);
s32 getNeighborDownLeft(void *, void *);
s32 getNeighborLeft(void *, void *);
s32 getNeighborUpLeft(void *, void *);
s32 getNeighborUpRight(void *, void *);

/* Marks a grid node as processed, runs its six neighbour probes, passes each hit to the map's handler, then flags the node's cell. Returns 0 if the node was already processed. */
s32 expandGridNode(GridMap *map, GridNode *node) {
    s32 neighbor0;
    s32 neighbor1;
    s32 neighbor2;
    s32 neighbor3;
    s32 neighbor4;
    s32 neighbor5;

    if (node->processed != 0) {
        return 0;
    }
    node->processed = 1;
    neighbor0 = getNeighborRight(map, node->pos);
    if (neighbor0 != 0) {
        map->vtable->onHit(map, neighbor0);
    }
    neighbor1 = getNeighborDownRight(map, node->pos);
    if (neighbor1 != 0) {
        map->vtable->onHit(map, neighbor1);
    }
    neighbor2 = getNeighborDownLeft(map, node->pos);
    if (neighbor2 != 0) {
        map->vtable->onHit(map, neighbor2);
    }
    neighbor3 = getNeighborLeft(map, node->pos);
    if (neighbor3 != 0) {
        map->vtable->onHit(map, neighbor3);
    }
    neighbor4 = getNeighborUpLeft(map, node->pos);
    if (neighbor4 != 0) {
        map->vtable->onHit(map, neighbor4);
    }
    neighbor5 = getNeighborUpRight(map, node->pos);
    if (neighbor5 != 0) {
        map->vtable->onHit(map, neighbor5);
    }
    (map->cells + node->pos[0])[node->pos[1] * map->width].processed = 1;
    return 1;
}

