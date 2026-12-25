#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    s16 a;
    s16 b;
} Pair20994;

typedef struct {
    u8 pad0[0x8];
    s16 u8;
    s16 uA;
} Spr20994;

typedef struct {
    u8 pad0[0xA];
    s16 uA;
    u8 padC[0x1C];
    s16 u28;
} Ball20994;

typedef struct {
    u8 pad0[0x48];
    s32 u48;
    s32 u4C;
} Cam20994;

typedef struct {
    u8 pad0[0x74];
    Cam20994 *u74;
} Board20994;

typedef struct {
    u8 pad0[0xC];
    s16 uC;
} Field20994;

typedef struct {
    u8 pad0[0x9C];
    s16 u9C;
    u8 pad9E[0x79C];
    s16 u83A;
} Res20994;

typedef struct {
    s16 x;
    u8 pad2[0xE];
} Rec20994;

typedef struct {
    u8 pad0[0x18];
    Res20994 *res;
    u8 pad1C[0x4];
    Board20994 *board;
    u8 pad24[0x8];
    s16 u2C;
    u8 pad2E[0x8A];
    Spr20994 *uB8;
    u8 padBC[0x4];
    void *grid;
    s16 uC4;
    s16 uC6;
    s16 uC8;
    u8 padCA[0x1A];
    s16 uE4;
    u8 padE6[0x6];
    s16 uEC;
    s16 uEE;
    Field20994 *field;
    u8 w;
    u8 h;
    u8 padF6[0x2];
    Ball20994 *uF8[13];
    Pair20994 u12C[13];
    s16 u160[13];
    Pair20994 u17A[13];
    s16 u1AE;
    u8 pad1B0[0xC];
    s16 u1BC;
    u8 pad1BE[0x1A];
    s16 u1D8;
    s16 u1DA;
    u8 pad1DC[0x4];
    Rec20994 u1E0[7];
    u8 pad250[0x4];
    s16 u254;
    s16 u256;
} Obj20994;

void initBoardDefaults(Obj20994 *obj);
void freeBallGrid(Obj20994 *obj);
void getFieldSize(Field20994 *field, u8 *size);
void *allocGameMemory(s32 size);
void layoutBallGrid(Obj20994 *obj);
void buildTargetColorSet(Obj20994 *obj);
extern s16 D_8007D8C0[];
extern Pair20994 D_8007D8C4[];
extern s16 D_8007D860[];
extern s16 D_8007D87C[];
extern s16 D_8007D8DC[];
extern s16 D_8007D8E4[];

/* Resets the board for a new level: clears the grid and the per-column state, lays out the ball grid, and sets the aim and drop values from the level data. */ void resetBoardState(Obj20994 *obj) {
    s32 i;

    initBoardDefaults(obj);
    for (i = 0; i < 7; i++) {
        obj->u1E0[i].x = 0;
    }
    if (obj->grid != NULL) {
        freeBallGrid(obj);
    }
    obj->field->uC = obj->u1AE;
    getFieldSize(obj->field, &obj->w);
    obj->grid = allocGameMemory(obj->w * obj->h * 8);
    layoutBallGrid(obj);
    obj->uB8->u8 = D_8007D8C4[obj->w / 17].a;
    obj->uB8->uA = D_8007D8C4[obj->w / 17].b;
    obj->board->u74->u48 = (8 - D_8007D8C0[obj->w / 17] / 2) << 12;
    obj->board->u74->u4C = (D_8007D8C0[obj->w / 17] / 2 - 8) << 12;
    obj->uC4 = 0;
    obj->uC8 = 0x34;
    obj->uE4 = 0;
    obj->uEC = 0;
    obj->uEE = 0;
    obj->u1D8 = 0;
    obj->u256 = 0;
    obj->uC6 = obj->w;
    for (i = 0; i < 13; i++) {
        obj->uF8[i]->u28 = 4;
        obj->uF8[i]->uA = 0x78;
        obj->u12C[i].a = 0;
        obj->u12C[i].b = 0;
        obj->u160[i] = D_8007D87C[i];
        obj->u17A[i].a = (D_8007D860[i] << 13) / 9;
        obj->u17A[i].b = 0x400;
    }
    buildTargetColorSet(obj);
    if (obj->res->u9C == 1) {
        obj->u2C = D_8007D8E4[obj->u1BC] * obj->u1DA + D_8007D8DC[obj->res->u83A];
    } else {
        obj->u2C = D_8007D8DC[obj->res->u83A] + obj->u1DA * 2;
    }
    obj->u254 = 0;
}

