#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 p0[0x2A];
    u16 x2A;
    u8 p2C[0x1AE - 0x2C];
    s16 x1AE;
    u8 p1B0[0xC];
    s16 x1BC;
} Sub;
typedef struct {
    u8 p0[0x28];
    Sub *x28;
    u8 p2C[0x6C - 0x2C];
    s16 x6C;
} Scene;
typedef struct {
    u8 p0[0xB8];
    s16 xB8;
    s16 xBA;
} Sel;
typedef struct {
    u8 p0[8];
    s32 x8;
    s32 xC;
    u8 p10[0x82 - 0x10];
    s16 x82;
    u8 p84[0x9C - 0x84];
    union {
        struct {
            s16 x9C;
            s16 x9E;
            s32 xA0[2];
        } s;
        s32 w[3];
    } u;
    s16 xA8;
    s16 xAA;
    u8 pAC[0x85A - 0xAC];
    s16 x85A;
} Game;
typedef struct {
    u8 p0[0x18];
    Game *x18;
} Top;
extern s16 D_800F6F7C;
extern s16 D_800EE260;
extern s16 D_800EE25E;
extern s16 D_800EE2C0;
extern s32 D_800F619C[];
extern s32 D_800F61A0[];
extern s16 D_800F14AC;
extern s16 D_800F6F8A;
extern s16 pakRepairStatus;
extern s16 saveWriteDone;
extern s16 pakFormatPending;
extern s16 pakReady;
extern s32 D_800EE134;
Sel *allocGameSelectMenu(Game *);
void linkObjects(s32, void *);
void unlinkObjects(s32, void *);
void runSelectScreen(Sel *);
void destroyScreenObjects(Sel *);
s32 createHudPanel(Game *);
void runSceneUntilDone(s32);
void freeObjectBlocksAndLinks(s32);
Scene *createTitleScreen(Game *);
void runStageSession(Scene *);
void releaseActorResources(Scene *);
Scene *allocStatusScreen(Game *);
void runTwoPlayerSession(Scene *);
void freeSceneResources(Scene *);
Scene *createScoreScreen(Game *);
void runSelectAndPlayRounds(Scene *);
void freeScreenState(Scene *);
Scene *createBonusResultScreen(Game *);
void runGameSession(Scene *);
void destroyGameObjects(Scene *);
Scene *allocResultObject(Game *);
void runPlayRounds(Scene *);
void freeScreenStateAlt(Scene *);
Scene *createSpritePairObject(Game *);
void runSpritePairObject(void *);
void destroySpritePairObject(void *);
Scene *createSelectScreen(Game *);
void runHighScoreEntry(void *);
void freeObjectBlocks(void *);
Scene *allocResultScreenObjects(Game *);
void insertHighScores(void *);
void destroyHighScoreScene(void *);
s32 writeSaveSlot(Game *, s32);
s32 runStringScreen(s32, s16, s32);
void clearPakFormatPending(void);

/* Runs the main game flow state machine (select menu, title, status, score, bonus and result screens, save prompts) until a quit or exit state is reached. */ void func_800056AC(Top *top, s16 startState) {
    Game *game = top->x18;
    s16 keepLooping = 0;
    s16 quit = 0;
    s16 state;
    s32 hud;
    Scene *screen;
    Scene *obj;
    Sel *select;
    s16 player;
    s32 slotIdx;
    s32 unavailableSlots;
    s16 saveResult;

    if (startState < 3) {
        select = allocGameSelectMenu(game);
        if (game->x82 == 1) {
            linkObjects(game->x8, select);
            runSelectScreen(select);
            unlinkObjects(game->x8, select);
        } else {
            linkObjects(game->xC, select);
            runSelectScreen(select);
            unlinkObjects(game->xC, select);
        }
        game->u.s.x9C = state = select->xB8;
        game->u.s.x9E = select->xBA;
        destroyScreenObjects(select);
    } else {
        state = startState;
        game->u.s.x9C = startState;
        game->u.s.x9E = 1;
    }
    hud = createHudPanel(game);
    do {
        switch (state) {
            case 0:
                screen = createTitleScreen(game);
                runStageSession(screen);
                player = game->x82;
                if (D_800F6F7C != 0) {
                    obj = createSpritePairObject(game);
                    runSpritePairObject(obj);
                    destroySpritePairObject(obj);
                    keepLooping = 1;
                    D_800EE260 = state;
                    D_800F619C[player] = *(s32 *)((s32)game + (player << 2) + 0x9C);
                    state = 2;
                    D_800F14AC = screen->x28->x1AE;
                    D_800F6F8A = screen->x28->x1BC + 1;
                    D_800EE25E = game->u.s.x9E;
                    game->u.s.x9C = state;
                    game->u.s.x9E = keepLooping;
                } else {
                    game->u.s.xA0[player & 1] = D_800F61A0[player & 1];
                    if (screen->x28->x2A & 0x4000) {
                        quit = 1;
                    } else {
                        obj = createSelectScreen(game);
                        linkObjects(game->x8, obj);
                        linkObjects(game->xC, obj);
                        runHighScoreEntry(obj);
                        freeObjectBlocks(obj);
                    }
                    keepLooping = 0;
                }
                releaseActorResources(screen);
                break;
            case 1:
                screen = allocStatusScreen(game);
                runTwoPlayerSession(screen);
                player = game->x82;
                if (D_800F6F7C != 0) {
                    obj = createSpritePairObject(game);
                    runSpritePairObject(obj);
                    destroySpritePairObject(obj);
                    keepLooping = 1;
                    D_800EE260 = state;
                    D_800F619C[player] = *(s32 *)((s32)game + (player << 2) + 0x9C);
                    state = 2;
                    D_800F14AC = screen->x6C - 1;
                    D_800EE25E = game->u.s.x9E;
                    game->u.s.x9C = state;
                } else {
                    game->u.s.xA0[player & 1] = D_800F61A0[player & 1];
                    if (screen->x28->x2A & 0x4000) {
                        quit = 1;
                    } else {
                        obj = allocResultScreenObjects(game);
                        linkObjects(game->x8, obj);
                        linkObjects(game->xC, obj);
                        insertHighScores(obj);
                        destroyHighScoreScene(obj);
                    }
                    keepLooping = 0;
                }
                freeSceneResources(screen);
                if (game->u.s.x9E > 0) {
                    game->x85A = (game->x85A < game->xA8) ? game->xA8 : game->x85A;
                    game->x85A = (game->x85A < game->xAA) ? game->xAA : game->x85A;
                }
                break;
            case 2:
                obj = createScoreScreen(game);
                runSelectAndPlayRounds(obj);
                if (D_800F6F7C != 0) {
                    state = D_800EE260;
                    game->x82 = D_800EE2C0;
                    game->u.s.x9E = D_800EE25E;
                    game->u.s.x9C = state;
                    keepLooping = 1;
                    D_800F6F7C = 0;
                    if (obj->x28->x2A & 0x4000) {
                        quit = 1;
                        keepLooping = 0;
                    }
                } else {
                    if (obj->x28->x2A & 0x4000) {
                        quit = 1;
                    }
                    keepLooping = 0;
                }
                freeScreenState(obj);
                break;
            case 3:
                game->u.s.x9E = 1;
                screen = createBonusResultScreen(game);
                runGameSession(screen);
                if (D_800F6F7C != 0) {
                    if (D_800F6F7C == 1) {
                        keepLooping = 1;
                        state = 4;
                        game->u.s.x9C = state;
                        D_800F6F7C = 0;
                        saveWriteDone = 0;
                        do {
                        unavailableSlots = 0;
                        for (slotIdx = unavailableSlots; slotIdx < 2; slotIdx++) {
                            if (pakRepairStatus == 1) {
                                runStringScreen(D_800EE134, 0x12, -1);
                            }
                            if (pakRepairStatus == -1) {
                                runStringScreen(D_800EE134, 0x13, -1);
                            }
                            saveResult = writeSaveSlot(game, slotIdx);
                            if (saveResult != -2) {
                                if (saveResult > -1) {
                                    slotIdx = 2;
                                } else if (runStringScreen(D_800EE134, -saveResult, -1) > 0) {
                                    slotIdx = -1;
                                } else {
                                    slotIdx = 2;
                                }
                            } else {
                                unavailableSlots++;
                            }
                        }
                        } while (unavailableSlots == 2 && pakReady != 0 && runStringScreen(D_800EE134, 0x11, -1) == 0);
                        if (saveWriteDone != 0 && pakFormatPending != 0 && pakReady != 0) {
                            runStringScreen(D_800EE134, 0x10, -1);
                        }
                        clearPakFormatPending();
                    } else {
                        keepLooping = 1;
                        state = 3;
                        game->u.s.x9C = state;
                        D_800F6F7C = 0;
                    }
                } else {
                    if (screen->x28->x2A & 0x4000) {
                        quit = 1;
                    }
                    keepLooping = 0;
                }
                destroyGameObjects(screen);
                break;
            case 4:
                game->u.s.x9E = 1;
                obj = allocResultObject(game);
                runPlayRounds(obj);
                if (obj->x28->x2A & 0x4000) {
                    quit = 1;
                }
                freeScreenStateAlt(obj);
                keepLooping = 0;
                break;
        }
    } while (keepLooping);
    if (!quit) {
        runSceneUntilDone(hud);
    }
    freeObjectBlocksAndLinks(hud);
}

