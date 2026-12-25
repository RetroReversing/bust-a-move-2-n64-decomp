#include "decompdecomp_sync_d9960d7826839cb23149.h"
#line 1 "func.c"
s32 nextRandom(void);
extern BallSpawner ballSpawners[];

/* Spawns a random ball sprite into one slot of the field, sets its timing and
 * position, and attaches it to the parent sprite. */
void spawnBallInSlot(BallField *field, Sprite *parent, s16 slot) {
    s32 x;

    field->ballSlots[slot].timer = 0;
    field->ballSlots[slot].phase = ((nextRandom() & 7) + 0x20) << 12;
    field->ballSlots[slot].active = 1;
    field->ballSlots[slot].ball = ballSpawners[field->table->spawnerIndex[nextRandom() % 7]].create(field->info->owner, field);
    field->ballSlots[slot].ball->scale = 0x100;
    field->ballSlots[slot].ball->info->animMode = 2;
    field->ballSlots[slot].ball->vt->setAnim(field->ballSlots[slot].ball, 7);
    parent->vt->attach(parent, field->ballSlots[slot].ball);
    x = slot * 16 + 8;
    field->ballSlots[slot].ball->x = x - field->columnOffset / 17 * 72;
    field->ballSlots[slot].ball->y = (field->ballSlots[slot].phase >> 13) * 14 - 0x58;
}

