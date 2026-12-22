#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { u8 p[0x14]; u16 x, y; } SpritePos;
typedef struct ChildObject { struct { u8 p[0x14]; void (*update)(struct ChildObject *, s32); } *vtable; } ChildObject;
typedef struct { s32 unk0; u32 frame; u8 pad8[0x20]; s16 mode; s16 unk2A; ChildObject *child; s32 unk30[4]; SpritePos *pos; } TimedSprite;

/* Advances a timed sprite one frame: every 6 frames its position moves by 1 in x, the child object updates, and mode 2 resets to 0 after frame 0x5B. */
void updateTimedSprite(TimedSprite *s, s32 a) {
    s->frame++;
    if (s->frame % 6 == 0) {
        s->pos->x += 1;
        s->pos->y += 0;
    }
    s->child->vtable->update(s->child, a);
    if (s->mode == 2 && s->frame >= 0x5B) {
        s->mode = 0;
    }
}

