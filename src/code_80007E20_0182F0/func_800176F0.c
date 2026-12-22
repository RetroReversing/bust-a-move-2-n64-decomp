#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char data[0x16]; } SpriteDesc;
typedef struct { s32 unk0; s32 flags; } Spr;
typedef struct { void *unk0; char pad4[0x3C]; Spr *unk40; Spr *unk44[9]; Spr *unk68; Spr *unk6C; char pad70[0xE]; s16 style; } Obj;
void initSpriteObject(Obj *, s16, s16, s32, s32);
Spr *allocSpriteFromDesc(SpriteDesc *);
void clearPanelState(Obj *);
/* Sets up a menu panel: descriptor 0 is the panel sprite, 1..9 are the item sprites, 10 and 11 are extra sprites. Style 2 sets a flag on each item sprite. */
void func_800176F0(Obj *panel, SpriteDesc *descs, s32 style) {
    s32 i;

    initSpriteObject(panel, 0, 0, 0, 0);
    panel->unk40 = allocSpriteFromDesc(&descs[0]);
    for (i = 0; i < 9; i++) {
        { SpriteDesc *desc = &descs[i]; panel->unk44[i] = allocSpriteFromDesc(desc + 1); };
        if (style == 2) {
            panel->unk44[i]->flags = 0x800040;
        }
    }
    panel->unk68 = allocSpriteFromDesc(&descs[10]);
    panel->unk6C = allocSpriteFromDesc(&descs[11]);
    panel->style = style;
    clearPanelState(panel);
}
