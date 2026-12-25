#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { char pad0[0x18]; u8 r, g, b; } Spr;
typedef struct { void *unk0; char pad4[0x24]; s16 unk28; char pad2A[0xA]; Spr *unk34[11]; } Obj;
typedef struct { s16 x, y; } Pos;
void initSelfLinkedObject(Obj *);
Spr *createTextObject(s16, s16, s16, s32);
extern s32 D_8007F528[];
extern s32 D_8007F4D0[11];
extern Pos D_8007F4FC[11];
/* Resets a menu object and creates its 11 text lines at the positions in D_8007F4FC, each starting with zero colour. */ void initTextLines(Obj *menu) {
    u32 n;

    initSelfLinkedObject(menu);
    menu->unk0 = D_8007F528;
    for (n = 0; n < 11; n++) {
        menu->unk34[n] = createTextObject(D_8007F4FC[n].x, D_8007F4FC[n].y, 0, D_8007F4D0[n]);
        menu->unk34[n]->r = 0;
        menu->unk34[n]->g = 0;
        menu->unk34[n]->b = 0;
    }
    menu->unk28 = 1;
}

