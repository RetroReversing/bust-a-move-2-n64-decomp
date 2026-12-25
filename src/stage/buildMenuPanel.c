#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
    s16 x8;
    u8 xA;
    u8 xB;
    s16 xC;
    s16 xE;
    s16 x10;
    s16 x12;
    s16 x14;
} Rec;
typedef struct {
    void *vt;
} Obj;

extern s16 menuPanelXByType[];
extern s16 menuItemXByType[];
extern u8 menuVtable[];
s32 noopReturnStub(void);
void initMenuPanel(Obj *, Rec *, s32);

/* Lays out the menu for a variant: a header rect, a 2x4 grid of option cells and
 * the footer rects. Variant 2 uses wider offsets, then hands the rects to initMenuPanel. */
void buildMenuPanel(Obj *menu, s32 variant) {
    Rec rects[12];
    Rec *e;
    s32 i;
    s32 j;
    s32 x;
    s32 y;
    s32 x2;
    s32 y2;
    s32 n;

    rects[0].x = menuPanelXByType[variant];
    rects[0].y = 0x50;
    rects[0].w = 0x18;
    rects[0].h = 0x38;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    rects[0].x8 = 8;
    rects[0].xA = 0xB0;
    rects[0].xB = 0;
    rects[0].xC = 0x10;
    rects[0].xE = 0x1E4;
    rects[0].x10 = 0xC;
    rects[0].x12 = 0x20;
    rects[0].x14 = 3;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 2; j = n) {
            n = j + 1;
            e = &rects[i * 2 + n];
            x = menuPanelXByType[variant];
            y = x - 0x28;
            if (variant == 2) {
                y = x - 0x30;
            }
            e->x = y;
            e->y = 0x40;
            e->w = 0x58;
            e->h = 0x30;
            if (noopReturnStub() != 1) {
                noopReturnStub();
            }
            e->x8 = 8;
            e->xA = j * 0x58;
            e->xB = i * 0x30;
            e->xC = 0;
            e->xE = 0x1E4;
            e->x10 = 0;
            e->x12 = 0;
            e->x14 = 4;
        }
    }
    x2 = menuPanelXByType[variant];
    y2 = x2 - 0x28;
    if (variant == 2) {
        y2 = x2 - 0x30;
    }
    rects[9].x = y2;
    rects[9].y = 0x40;
    rects[9].w = 0x58;
    rects[9].h = 0x30;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    rects[9].x8 = 8;
    rects[9].xA = 0;
    rects[9].xB = 0xC0;
    rects[9].xC = 0;
    rects[9].xE = 0x1E4;
    rects[9].x10 = 0;
    rects[9].x12 = 0;
    rects[9].x14 = 4;
    x2 = menuItemXByType[variant];
    y2 = x2 + 0x1F;
    if (variant == 2) {
        y2 = x2 + 0x12;
    }
    rects[10].x = y2;
    rects[10].y = 0x48;
    rects[10].w = 0x20;
    rects[10].h = 0x20;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    rects[10].x8 = 8;
    if (variant == 2) {
        rects[10].xA = 0x78;
    } else {
        rects[10].xA = 0x58;
    }
    rects[10].xB = 0xC0;
    rects[10].xC = 0x20;
    rects[10].xE = 0x1E4;
    rects[10].x10 = 0;
    rects[10].x12 = 0;
    rects[10].x14 = 3;
    rects[11].x = menuItemXByType[variant] + 0x18;
    rects[11].y = 0x68;
    rects[11].w = 0x20;
    rects[11].h = 8;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    rects[11].x8 = 8;
    rects[11].xA = 0x98;
    rects[11].xB = (variant == 2) ? 0xD8 : 0xC8;
    rects[11].xC = 0x20;
    rects[11].xE = 0x1E4;
    rects[11].x10 = 0;
    rects[11].x12 = 0;
    rects[11].x14 = 3;
    initMenuPanel(menu, rects, variant);
    menu->vt = menuVtable;
}

