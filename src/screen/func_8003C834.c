#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
struct Mode;
typedef struct {
    u8 p0[4];
    void (*f4)(struct Mode *);
    void (*f8)(struct Mode *, void *);
    void (*fC)(struct Mode *, void *);
    u8 p10[0x14];
    s32 (*f24)(struct Mode *, void *);
} ModeVT;
typedef struct Mode {
    ModeVT *vt;
    u8 p4[0x58];
    u16 x5C;
    s16 x5E;
    u16 x60;
} Mode;
typedef struct {
    u8 p0[8];
    void *x8;
    void *xC;
    u8 p10[0x838 - 0x10];
    u16 x838;
} Ctx;
typedef struct {
    u8 p0[0xA];
    s16 xA;
    u8 pC[0x28 - 0xC];
    s16 x28;
    s16 x2A;
} Spr;
typedef struct {
    u8 p0[0x18];
    Ctx *x18;
    u8 p1C[0x34 - 0x1C];
    Spr *x34;
    Spr *x38;
    Spr *x3C;
    s32 x40;
    s32 x44;
    s16 x48;
    u16 x4A;
    u16 x4C;
    u16 x4E;
    s16 x50;
    s16 x52;
    s16 x54;
    s16 x56;
} O;
extern u8 D_800F1A60[];
extern s32 D_800EF348;
extern u8 D_8007F210[];
extern s16 D_8007F498;
extern Mode *(*D_8007F228[])(Ctx *, s32, s32);
extern s16 D_800EE248[];
extern u8 *D_8007F258[][12][3];
extern s32 D_800EE134;
extern s16 pakRepairStatus;
extern s16 saveWriteDone;
extern s16 pakFormatPending;
extern s16 pakReady;
extern s16 D_8007BA98;
s32 cdStreamOpen(u8 *);
s32 cdStreamTick(s32, u8 *);
void releaseHandleStub(s32);
void cdStreamApply(s32);
void freeGameBlockWithPayload(s32);
void setSpriteAnimFrame(Spr *, s32, u8 *);
void linkObjects(void *, void *);
void unlinkObjects(void *, void *);
void emptySceneStep2(void);
Mode *createTitleMenuScreen(Ctx *);
s32 runModalScreen(Mode *, O *);
void *allocResultScreen(Ctx *);
void runOptionsScreen(void *);
void freeObjectSprites(void *);
s32 writeSaveSlot(Ctx *, s32);
s32 runStringScreen(s32, s16, s32);
s32 allocGameMemory(s32);
void copyTileRect(s16 *, s32);
void emptyResetStep(s32);
void copyTileRectData(s16 *, s32);
void freeGameMemory(s32);
void clearPakFormatPending(void);
void destroyMultiPartObject(Mode *);

#define LAYOUT(o)                \
    (o)->x38->x28 = 0x3D;        \
    (o)->x38->xA = 0x62;         \
    (o)->x3C->x28 = 0x75;        \
    (o)->x3C->xA = 0x62;         \
    (o)->x34->x28 = 0x80;        \
    (o)->x34->x2A = 0x4C;        \
    D_800EE248[1] = 0x78;

/* Runs the results and save flow: loads its stream data, runs each results screen in turn, then runs the save-slot prompts until the player leaves; returns the final result. */ s32 func_8003C834(O *o) {
    s32 h[4];
    s16 rect[4];
    s32 busy[3];
    u32 i;
    s32 j;
    s32 done;
    Mode *screen;
    void *resultScreen;
    s32 n;
    s32 k;
    s32 result;
    s32 s;
    s32 c;

    h[0] = cdStreamOpen(D_800F1A60);
    while (cdStreamTick(h[0], D_800F1A60) != 0) {
        releaseHandleStub(D_800EF348);
    }
    cdStreamApply(h[0]);
    freeGameBlockWithPayload(h[0]);
    o->x40 = o->x44 = 0xFFFF;
    o->x50 = o->x52 = 0;
    o->x4C = o->x18->x838;
    setSpriteAnimFrame(o->x34, 3, D_8007F210);
    o->x48 = 1;
    do {
        i = 0;
        o->x48 = 1;
        o->x54 = o->x56 = 0;
        while (o->x48 != 3) {
            if (i != 0) {
                o->x48 = 2;
                D_8007F498 = 1;
            } else {
                o->x48 = 1;
            }
            done = 0;
            screen = D_8007F228[i](o->x18, o->x54, o->x56);
            screen->vt->f8(screen, o);
            linkObjects(o->x18->x8, o);
            linkObjects(o->x18->xC, o);
            LAYOUT(o);
            h[0] = h[1] = h[2] = 0;
            j = 0;
            if (D_8007F258[o->x54][i][0] != 0) {
                h[0] = cdStreamOpen(D_8007F258[o->x54][i][0]);
                busy[j] = -1;
            } else {
                busy[j] = 0;
            }
            do {
                if (busy[j] != 0) {
                    if ((busy[j] = cdStreamTick(h[j], D_8007F258[o->x54][i][j])) == 0) {
                        if (++j < 3 && D_8007F258[o->x54][i][j] != 0) {
                            h[j] = cdStreamOpen(D_8007F258[o->x54][i][j]);
                            busy[j] = -1;
                        } else {
                            j--;
                        }
                    }
                }
                if (done == 0) {
                    done = screen->vt->f24(screen, o);
                }
            } while ((done == 0 || busy[j] != 0) && o->x48 != 3);
            emptySceneStep2();
            for (c = 0; c < 3; c++) {
                if (h[c] != 0) {
                    if (o->x48 != 3) {
                        cdStreamApply(h[c]);
                    }
                    freeGameBlockWithPayload(h[c]);
                }
            }
            unlinkObjects(o->x18->xC, o);
            unlinkObjects(o->x18->x8, o);
            screen->vt->fC(screen, o);
            i++;
            screen->vt->f4(screen);
            if (i >= 12) {
                i = 0;
            }
        }
        LAYOUT(o);
        linkObjects(o->x18->x8, o);
        linkObjects(o->x18->xC, o);
        h[0] = cdStreamOpen(D_800F1A60);
        while (cdStreamTick(h[0], D_800F1A60) != 0) {
            releaseHandleStub(D_800EF348);
        }
        cdStreamApply(h[0]);
        freeGameBlockWithPayload(h[0]);
        screen = createTitleMenuScreen(o->x18);
        linkObjects(screen, o);
        while (runModalScreen(screen, o) == 2) {
            resultScreen = allocResultScreen(o->x18);
            linkObjects(resultScreen, o);
            runOptionsScreen(resultScreen);
            unlinkObjects(resultScreen, o);
            freeObjectSprites(resultScreen);
            saveWriteDone = 0;
            do {
                n = 0;
                for (k = 0; k < 2; k++) {
                    if (pakRepairStatus == 1) {
                        runStringScreen(D_800EE134, 0x12, -1);
                    }
                    if (pakRepairStatus == -1) {
                        runStringScreen(D_800EE134, 0x13, -1);
                    }
                    result = writeSaveSlot(o->x18, k);
                    if (result != -2) {
                        if (result >= 0) {
                            k = 2;
                        } else {
                            s = allocGameMemory(0x20000);
                            rect[0] = 0x140;
                            rect[1] = 0x100;
                            rect[2] = 0x100;
                            rect[3] = 0x100;
                            copyTileRect(rect, s);
                            emptyResetStep(0);
                            result = runStringScreen(D_800EE134, -result, -1);
                            copyTileRectData(rect, s);
                            emptyResetStep(0);
                            freeGameMemory(s);
                            if (result != 0) {
                                k = -1;
                            } else {
                                k = 2;
                            }
                        }
                    } else {
                        n++;
                    }
                }
            } while (n == 2 && pakReady != 0 && runStringScreen(D_800EE134, 0x11, -1) == 0);
            if (saveWriteDone != 0 && pakFormatPending != 0 && pakReady != 0) {
                runStringScreen(D_800EE134, 0x10, -1);
            }
            clearPakFormatPending();
        }
        result = screen->x5E;
        if (result >= 0) {
            o->x4A = screen->x5C;
            o->x4E = screen->x60;
            o->x48 = 0;
        }
        unlinkObjects(o->x18->xC, o);
        unlinkObjects(o->x18->x8, o);
        unlinkObjects(screen, o);
        destroyMultiPartObject(screen);
    } while (o->x48 != 0);
    D_8007BA98 = 0;
    return result;
}

