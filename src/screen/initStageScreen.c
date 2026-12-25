#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} Rect16;

typedef struct {
    s16 x;
    s16 y;
    s16 x4;
    s16 x6;
    s16 x8;
    u8 xA;
    u8 xB;
    s16 xC;
    s16 xE;
    s16 x10;
    s16 x12;
    s16 x14;
} Desc45;

typedef struct {
    u8 pad[0x28];
    s16 x28;
} Img45;

typedef struct Spr45 {
    u8 pad[4];
    s32 x4;
    u8 pad8[0xC];
    s16 x14;
    s16 x16;
    Img45 *x18;
    u8 pad1C[0xC];
    s16 x28;
    s16 x2A;
    u8 pad2C[0x14];
    struct Spr45 *x40;
    struct Spr45 *x44;
} Spr45;

typedef struct {
    s16 a;
    s16 b;
} Pr45;

typedef struct {
    void *vt;
    u8 pad4[0x28];
    void *x2C;
    void *x30;
    Spr45 *x34[6];
    Spr45 *x4C[2];
    Spr45 *x54;
    Spr45 *x58;
    Spr45 *x5C;
    Spr45 *x60;
    Spr45 *x64;
    s32 x68;
    Spr45 *x6C;
    Spr45 *x70;
    Spr45 *x74;
    Pr45 x78[28];
    s32 xE8;
    u16 xEC[11];
    s16 x102;
    s16 x104;
} Obj45;

extern Rect16 stageLabelRect;
extern u8 D_8007FBD8[];
extern u8 D_800F2FC0[];
extern u8 D_800F2FD8[];
extern s32 D_800EF348;
extern Desc45 D_8007FB58[];
extern Desc45 D_8007FB84[];
extern Desc45 D_8007FB9C[];
extern u8 D_800F3260[];
extern u8 D_800F1AA8[];

void initSelfLinkedObject(Obj45 *, s32);
void *createSpriteObjectWithData(void *, s32, s32, s32);
s32 updateSpriteStreamLoad(void *, void *);
void releaseHandleStub(s32);
s32 noopReturnStub(void);
Spr45 *createSpriteFromDesc(Desc45 *);
Spr45 *createDescSprite(Desc45 *);
Spr45 *createSpriteObjectWithVtable(void);
void linkObjects(Obj45 *, Spr45 *);
s32 allocSpriteStreamObject(void *);
s32 resolveStreamTable(s32, void *);
Spr45 *createSpriteGroupWithChildren(s32);
Spr45 *createSpriteChild(s32);
void setSpriteAnimFrame(Spr45 *, s32, s32);
s32 cdStreamOpen(void *);
s32 cdStreamTick(s32, void *);
void cdStreamApply(s32);
void freeGameBlockWithPayload(s32);
void copyTileRect(Rect16 *, u16 *);

#define SEL(a, b) ((noopReturnStub() == 1 || noopReturnStub() == 2) ? (a) : (b))

/* Builds a stage screen object: loads its background and sprite banks, lays out the
 * 2x3 tile grid, the stage label and the sprite slots, then clears the link table. */
void initStageScreen(Obj45 *screen, s32 stage) {
    Desc45 desc;
    Rect16 label = stageLabelRect;
    s32 i;
    s32 j;
    s32 handle;

    initSelfLinkedObject(screen, stage);
    screen->vt = D_8007FBD8;
    screen->x2C = createSpriteObjectWithData(D_800F2FC0, 0, -0x78, 3);
    while (updateSpriteStreamLoad(screen->x2C, D_800F2FC0) != 0) {
        releaseHandleStub(D_800EF348);
    }
    screen->x30 = createSpriteObjectWithData(D_800F2FC0 + 0x18, 0, -0x88, 1);
    while (updateSpriteStreamLoad(screen->x30, D_800F2FD8) != 0) {
        releaseHandleStub(D_800EF348);
    }
    desc.x6 = 0x100;
    desc.x4 = 0x100;
    desc.xB = 0;
    desc.xA = 0;
    desc.xC = 0x20;
    desc.xE = 0x1E5;
    desc.x12 = 0x80;
    desc.x10 = 0x80;
    desc.x14 = 4;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            desc.x = j * 0x100 - 0x178;
            desc.y = i * 0x100 - 0x178;
            desc.x8 = SEL((((i * 3 + j) * 64 + 0x140) & 0x3FF) >> 6 | 0x20, (((i * 3 + j) * 64 + 0x140) & 0x3FF) >> 6 | 0x10);
            screen->x34[i * 3 + j] = createSpriteFromDesc(&desc);
            screen->x34[i * 3 + j]->x4 = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        screen->x4C[i] = createDescSprite(&D_8007FB58[i]);
    }
    screen->x54 = createSpriteFromDesc(D_8007FB84);
    screen->x54->x4 = 0;
    screen->x58 = createSpriteFromDesc(D_8007FB84);
    screen->x58->x14 = 0x40;
    screen->x58->x16 = 0x1E5;
    screen->x58->x4 = 0;
    screen->x5C = createSpriteFromDesc(&D_8007FB9C[0]);
    screen->x60 = createSpriteFromDesc(&D_8007FB9C[1]);
    screen->x64 = createSpriteObjectWithVtable();
    screen->x64->x18->x28 = 1;
    linkObjects(screen, screen->x64);
    screen->x68 = allocSpriteStreamObject(D_800F3260);
    while (resolveStreamTable(screen->x68, D_800F3260) != 0) {
        releaseHandleStub(D_800EF348);
    }
    screen->x6C = createSpriteGroupWithChildren(screen->x68);
    screen->x6C->x28 = -0x10;
    screen->x6C->x2A = -0x14;
    screen->x6C->x40->x28 = -0x10;
    screen->x6C->x40->x2A = -0x14;
    screen->x6C->x44->x28 = -0x10;
    screen->x6C->x44->x2A = -0x14;
    screen->x70 = createSpriteChild(screen->x68);
    screen->x70->x28 = -0x7C;
    screen->x70->x2A = -0x40;
    setSpriteAnimFrame(screen->x70, 0x14, 0);
    screen->x74 = createSpriteChild(screen->x68);
    screen->x74->x28 = -0x4C;
    screen->x74->x2A = 0x20;
    screen->x74->x18->x28 = 0;
    setSpriteAnimFrame(screen->x74, 0x16, 0);
    screen->x104 = 0;
    screen->x102 = 0;
    for (i = 0; i < 28; i++) {
        screen->x78[i].b = 0;
        screen->x78[i].a = 0;
    }
    handle = cdStreamOpen(D_800F1AA8);
    while (cdStreamTick(handle, D_800F1AA8) != 0) {
        releaseHandleStub(D_800EF348);
    }
    cdStreamApply(handle);
    freeGameBlockWithPayload(handle);
    copyTileRect(&label, screen->xEC);
    screen->xE8 = -1;
}

