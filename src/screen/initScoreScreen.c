#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    s16 a;
    s16 b;
    s16 c;
    void *d;
} Def4A;
typedef struct {
    u8 pad[8];
    s32 x8;
} Ld4A;
typedef struct {
    u8 pad[0x28];
    s16 x28;
} Sub4A;
typedef struct {
    u8 pad[4];
    s32 x4;
    u8 pad8[0x10];
    Sub4A *x18;
    u8 pad1C[0xC];
    s16 x28;
    s16 x2A;
} Spr4A;
typedef struct {
    u8 pad[0xC];
    s16 xC;
    s16 xE;
} Rect4A;
typedef struct {
    s16 v;
    s16 pad;
} Ent4A;
typedef struct {
    s32 x0;
    Ent4A e[27];
} Cfg4A;
typedef struct {
    void *vt;
    u8 pad4[0x24];
    s16 x28;
    u8 pad2A[2];
    void *x2C[84];
    s32 x17C[6];
    s32 x194;
    Ld4A *x198[6];
    void *x1B0[10];
    Spr4A *x1D8;
    s32 x1DC;
    void *x1E0;
    void *x1E4;
    void *x1E8;
    Spr4A *x1EC;
    Spr4A *x1F0;
    Spr4A *x1F4;
    u8 pad1F8[4];
    s16 x1FC;
} Obj4A;

typedef void *(*Mk4A)(s32);
extern Def4A D_80080440[];
extern u8 D_80080924[];
extern u8 D_800F32D8[];
extern s32 D_800EF348;
extern s32 D_80080830[];
extern s32 D_80080848[];
extern Mk4A D_800808B4[];
extern u8 D_800F3128[];
extern u8 scoreLabelText[];
extern u8 ptsLabelText[];
extern Rect4A scoreRect;
extern u8 D_800808F4[];
extern u8 D_8008090C[];

void initSelfLinkedObject(Obj4A *, s32);
void *createIndexedTextObj(s32, s32, s32, void *, s32);
void *createDefaultSpriteObject(s32, s32, s32, s32);
s32 allocSpriteStreamObject(void *);
s32 resolveStreamTable(s32, void *);
void releaseHandleStub(s32);
Ld4A *createSpriteObjectWithData(s32, s32, s32, s32);
s32 updateSpriteStreamLoad(void *, s32);
s32 cdStreamOpen(s32);
s32 cdStreamTick(s32, s32);
void cdStreamApply(s32);
void freeGameBlockWithPayload(s32);
void linkObjects(Obj4A *, void *);
Spr4A *createSpriteChild(s32);
void setSpriteAnimFrame(Spr4A *, s32, void *);
Spr4A *createDescSprite(Rect4A *);
Spr4A *createSpriteFromDesc(void *);

/* Sets up the score/result screen: the score and points labels, the rank sprites
 * and the score window. mode 1 is the left-aligned layout, anything else the right one. */
void initScoreScreen(Obj4A *screen, s32 stage, Ent4A *cfg, s32 value, s16 mode) {
    u32 i;
    s32 k;
    s32 n;
    s32 h;

    initSelfLinkedObject(screen, stage);
    screen->vt = D_80080924;
    for (i = 0; i < 84; i++) {
        screen->x2C[i] = createIndexedTextObj(D_80080440[i].a, D_80080440[i].b, 1, D_80080440[i].d, D_80080440[i].c);
    }
    screen->x194 = allocSpriteStreamObject(D_800F32D8);
    while (resolveStreamTable(screen->x194, D_800F32D8) != 0) {
        releaseHandleStub(D_800EF348);
    }
    for (k = 0; k < 6; k++) {
        screen->x198[k] = createSpriteObjectWithData(D_80080830[k], 0, 8, 2);
        while (updateSpriteStreamLoad(screen->x198[k], D_80080830[k]) != 0) {
            releaseHandleStub(D_800EF348);
        }
        screen->x198[k]->x8 = 0x1000000;
    }
    screen->x1FC = 6;
    h = cdStreamOpen(0);
    cfg++;
    for (n = 0, k = 0; k < 6; n++, cfg++, k++) {
        for (; n < 27; n++, cfg++) {
            if (cfg->v != 0) {
                break;
            }
        }
        if (n < 27) {
            cdStreamTick(h, D_80080848[n]);
            while (cdStreamTick(h, D_80080848[n]) != 0) {
                releaseHandleStub(D_800EF348);
            }
            cdStreamApply(h);
        }
    }
    freeGameBlockWithPayload(h);
    for (k = 0; k < 10; k++) {
        linkObjects(screen, screen->x1B0[k] = D_800808B4[k](screen->x194));
    }
    screen->x1D8 = createSpriteChild(screen->x194);
    setSpriteAnimFrame(screen->x1D8, 0x12, NULL);
    screen->x1D8->x28 = -0xA0;
    screen->x1D8->x2A = 0x68;
    screen->x1D8->x18->x28 = 1;
    screen->x1DC = (s32)createSpriteObjectWithData((s32)D_800F3128, 0, 0, 0);
    while (updateSpriteStreamLoad((void *)screen->x1DC, (s32)D_800F3128) != 0) {
        releaseHandleStub(D_800EF348);
    }
    screen->x1E0 = createIndexedTextObj(-0x50, -0x40, 0, scoreLabelText, 0);
    screen->x1E4 = createIndexedTextObj(0x2C, -0x28, 0, ptsLabelText, 0);
    screen->x1E8 = createDefaultSpriteObject(0x1C, -0x28, 0, value);
    if (mode == 1) {
        scoreRect.xC = 0x30;
        scoreRect.xE = 0x1E7;
        screen->x1EC = createDescSprite(&scoreRect);
        screen->x1EC->x4 = 0;
    } else {
        scoreRect.xC = 0x70;
        scoreRect.xE = 0x1E0;
        screen->x1EC = createDescSprite(&scoreRect);
        screen->x1EC->x4 = 0x800000;
    }
    screen->x1F0 = createSpriteFromDesc(D_800808F4);
    screen->x1F0->x4 = 0;
    screen->x1F4 = createSpriteFromDesc(D_8008090C);
    screen->x1F4->x4 = 0;
    screen->x28 = 1;
}

