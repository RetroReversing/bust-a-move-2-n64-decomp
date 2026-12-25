#include "common_local_source_201863463038.h"

typedef struct { u8 pad0[0x1C]; s32 frames[4]; s32 frame; } Anim;
typedef struct { u8 pad0[0x24]; s32 angle; } Part;
typedef struct { u8 pad0[0x40]; Part *hub; Part *spokes[11]; u32 step; } Spinner;
void addObjectDrawNode(Part *, s32, s32);

/* Advances a spinning object one step: draws the next spoke, then turns the hub and draws it. */
void updateSpinner(Spinner *spinner, Anim *anim) {
    addObjectDrawNode(spinner->spokes[(spinner->step + 0x1F8) % 9], anim->frames[anim->frame], anim->frame);
    spinner->hub->angle = spinner->step * 0x1680;
    addObjectDrawNode(spinner->hub, anim->frames[anim->frame], anim->frame);
}
