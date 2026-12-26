#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { s32 a, b; } Pair;
typedef struct { s16 a, b; } HPair;
typedef struct { u8 p0[0x4A]; u16 x4A, x4C, x4E; } Ent;
typedef struct {
    u8 p0[0x10];
    s32 x10;
    s32 x14;
    u8 p18[0x6A];
    u16 x82;
    s32 x84;
    u8 p88[0xC];
    s32 x94;
    s32 x98;
    u8 p9C[0x79C];
    u16 x838;
} Game;

extern s16 frameTimerPaused;
extern s16 pakRepairStatus;
extern s16 saveWriteDone;
extern s16 pakFormatPending;
extern s16 pakReady;
extern s32 D_800EE134;
extern s16 D_800EE1C2[];
typedef struct { HPair m[28]; } Blk;
extern HPair savedStageBlock[];
extern s16 D_800EE2C0;
extern s32 D_800EF348;
extern s16 D_800F14AC;
extern u8 D_800F32F0[];
extern u8 D_800F3788[];
extern Pair D_800F61A0;
extern s16 D_800F6F7C;
extern s16 D_800F6F8A;

s32 allocMenuScaleObject(u8 *, u8 *);
void cdStreamUpdate(s32, u8 *, u8 *);
s32 allocSpriteStreamObject(u8 *);
s32 resolveStreamTable(s32, u8 *);
void releaseHandleStub(s32);
s32 createRecord(s32);
s32 allocLabelObject(Game *);
Ent *createCreditScreen(Game *);
s32 runResultsFlow(Ent *);
void freeCreditScreen(Ent *, u16);
s32 allocObjectVtable(Game *);
void runGameFlow(s32, s16);
void freeBallLinks(s32);
s32 runStringScreen(s32, s16, s32);
s32 writeSaveSlot(Game *, s32);
void clearPakFormatPending(void);

/* Loops forever: shows the results screen, runs the next game flow, then writes the save slots and reports status. */ void func_800047EC(Game *g) {
    u8 *streamBase;
    u8 *streamTable;
    s32 result;
    Ent *results;
    s32 bonus;
    s32 score;
    s32 slot;
    s32 flowObj;
    s32 failCount;
    s32 total;

    streamBase = D_800F3788;
    result = allocMenuScaleObject(streamBase, streamBase + 0x48);
    g->x10 = result;
    cdStreamUpdate(result, streamBase, streamBase + 0x48);
    streamTable = streamBase - 0x618;
    result = allocSpriteStreamObject(streamTable);
    g->x94 = result;
    g->x14 = result;
    resolveStreamTable(result, streamTable);
    g->x98 = allocSpriteStreamObject(streamBase - 0x498);
    while (resolveStreamTable(g->x98, D_800F32F0) != 0) {
        releaseHandleStub(D_800EF348);
    }
    g->x84 = createRecord(0x17);
    D_800EE134 = allocLabelObject(g);
    for (;;) {
        frameTimerPaused = 1;
        results = createCreditScreen(g);
        bonus = runResultsFlow(results) + 2;
        score = results->x4E;
        g->x838 = results->x4C;
        g->x82 = results->x4A;
        total = score + bonus;
        freeCreditScreen(results, score);
        frameTimerPaused = D_800F6F7C = D_800F61A0.a = D_800F61A0.b = D_800F14AC = D_800EE2C0 = D_800F6F8A = 0;
        slot = 0;
        do { (*(Blk *)savedStageBlock).m[slot].b = 0; (*(Blk *)savedStageBlock).m[slot].a = 0; slot++; } while (slot < 28);
        flowObj = allocObjectVtable(g);
        runGameFlow(flowObj, total);
        freeBallLinks(flowObj);
        saveWriteDone = 0;
        do {
            failCount = 0;
            for (slot = failCount; slot < 2; slot++) {
                if (pakRepairStatus == 1) {
                    runStringScreen(D_800EE134, 0x12, -1);
                }
                if (pakRepairStatus == -1) {
                    runStringScreen(D_800EE134, 0x13, -1);
                }
                result = writeSaveSlot(g, slot);
                if (result != -2) {
                    if (result > -1) {
                        slot = 2;
                    } else if (runStringScreen(D_800EE134, -result, -1) > 0) {
                        slot = -1;
                    } else {
                        slot = 2;
                    }
                } else {
                    failCount++;
                }
            }
        } while (failCount == 2 && pakReady != 0 && runStringScreen(D_800EE134, 0x11, -1) == 0);
        if (saveWriteDone != 0 && pakFormatPending != 0 && pakReady != 0) {
            runStringScreen(D_800EE134, 0x10, -1);
        }
        clearPakFormatPending();
    }
}

