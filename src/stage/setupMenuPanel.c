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

extern s16 D_8007CD60[];
extern s16 D_8007CD68[];
extern u8 D_8007CD70[];
s32 noopReturnStub(void);
void initMenuPanel(Obj *, Rec *, s32);

#define SEL(a, b) ((noopReturnStub() == 1 || noopReturnStub() == 2) ? (a) : (b))

/* Builds the 12 layout records for a menu panel of the given variant and initialises it. */ void setupMenuPanel(Obj *panel, s32 type) {
    Rec recs[12];
    s32 i;
    s32 j;
    s32 x;
    s32 y;
    s32 baseX2;
    s32 labelY;
    Rec *rec;

    recs[0].x = D_8007CD60[type];
    recs[0].y = 0x50;
    recs[0].w = 0x28;
    recs[0].h = 0x38;
    recs[0].x8 = SEL(0x28, 0x18);
    recs[0].xA = 0x68;
    recs[0].xB = 0xC8;
    recs[0].xC = 0x40;
    recs[0].xE = 0x1EE;
    recs[0].x10 = 0x14;
    recs[0].x12 = 0x20;
    recs[0].x14 = 3;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 2; j++) {
            rec = &recs[1 + i * 2 + j];
            x = D_8007CD60[type];
            y = x - 0x30;
            if (type == 2) {
                y = x - 0x38;
            }
            rec->x = y;
            rec->y = 0x48;
            rec->w = 0x68;
            rec->h = 0x28;
            recs[1 + i * 2 + j].x8 = SEL(0x28, 0x18);
            recs[1 + i * 2 + j].xA = 0;
            recs[1 + i * 2 + j].xB = 0xC8;
            recs[1 + i * 2 + j].xC = 0xF0;
            recs[1 + i * 2 + j].xE = 0x1EE;
            recs[1 + i * 2 + j].x10 = 0;
            recs[1 + i * 2 + j].x12 = 0;
            recs[1 + i * 2 + j].x14 = 4;
        }
    }
    baseX2 = D_8007CD60[type];
    labelY = baseX2 - 0x30;
    if (type == 2) {
        labelY = baseX2 - 0x38;
    }
    recs[9].x = labelY;
    recs[9].y = 0x48;
    recs[9].w = 0x68;
    recs[9].h = 0x28;
    recs[9].x8 = SEL(0x28, 0x18);
    recs[9].xA = 0;
    recs[9].xB = 0xC8;
    recs[9].xC = 0xF0;
    recs[9].xE = 0x1EE;
    recs[9].x10 = 0;
    recs[9].x12 = 0;
    recs[9].x14 = 4;
    baseX2 = D_8007CD68[type];
    labelY = baseX2 + 0x1F;
    if (type == 2) {
        labelY = baseX2 + 0x12;
    }
    recs[10].x = labelY;
    recs[10].y = 0x48;
    recs[10].w = 0x20;
    recs[10].h = 0x20;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    recs[10].x8 = 8;
    if (type == 2) {
        recs[10].xA = 0x78;
    } else {
        recs[10].xA = 0x58;
    }
    recs[10].xB = 0xC0;
    recs[10].xC = 0x20;
    recs[10].xE = 0x1E4;
    recs[10].x10 = 0;
    recs[10].x12 = 0;
    recs[10].x14 = 3;
    recs[11].x = D_8007CD68[type] + 0x18;
    recs[11].y = 0x68;
    recs[11].w = 0x20;
    recs[11].h = 8;
    if (noopReturnStub() != 1) {
        noopReturnStub();
    }
    recs[11].x8 = 8;
    recs[11].xA = 0x98;
    recs[11].xB = (type == 2) ? 0xD8 : 0xC8;
    recs[11].xC = 0x20;
    recs[11].xE = 0x1E4;
    recs[11].x10 = 0;
    recs[11].x12 = 0;
    recs[11].x14 = 3;
    initMenuPanel(panel, recs, type);
    panel->vt = D_8007CD70;
}

