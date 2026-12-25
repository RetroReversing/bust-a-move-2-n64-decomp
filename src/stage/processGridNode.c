#include "decompdecomp_sync_52b3ad49b2dc912e1c49.h"
#line 1 "func.c"
s32 func_8001B664(void *, void *);
s32 func_8001B6A4(void *, void *);
s32 func_8001B710(void *, void *);
s32 func_8001B77C(void *, void *);
s32 func_8001B7B8(void *, void *);
s32 func_8001B820(void *, void *);

/* Marks a grid node as processed, runs its six neighbour probes, passes each hit to the map's handler, then flags the node's cell. Returns 0 if the node was already processed. */
s32 processGridNode(GridMap *map, GridNode *node) {
    s32 probe0;
    s32 probe1;
    s32 probe2;
    s32 probe3;
    s32 probe4;
    s32 probe5;

    if (node->processed != 0) {
        return 0;
    }
    node->processed = 1;
    probe0 = func_8001B664(map, node->pos);
    if (probe0 != 0) {
        map->vtable->onHit(map, probe0);
    }
    probe1 = func_8001B6A4(map, node->pos);
    if (probe1 != 0) {
        map->vtable->onHit(map, probe1);
    }
    probe2 = func_8001B710(map, node->pos);
    if (probe2 != 0) {
        map->vtable->onHit(map, probe2);
    }
    probe3 = func_8001B77C(map, node->pos);
    if (probe3 != 0) {
        map->vtable->onHit(map, probe3);
    }
    probe4 = func_8001B7B8(map, node->pos);
    if (probe4 != 0) {
        map->vtable->onHit(map, probe4);
    }
    probe5 = func_8001B820(map, node->pos);
    if (probe5 != 0) {
        map->vtable->onHit(map, probe5);
    }
    (map->cells + node->pos[0])[node->pos[1] * map->width].processed = 1;
    return 1;
}

