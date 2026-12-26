#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    s16 a;
    s16 b;
    s16 c;
    s16 d;
} Rect53348;

typedef struct {
    u8 pad0[0x54];
    s16 u54;
} Sub53348;

typedef struct {
    u8 pad0[0x40];
    s16 u40;
    u8 pad42[0x6];
    s16 u48;
    u8 pad4A[0x2];
    void *u4C;
    u8 pad50[0x24];
    Sub53348 *u74;
} Board53348;

typedef struct {
    u8 pad0[0x20];
    Board53348 *u20;
    u8 pad24[0xCC];
    void *uF0;
    u8 padF4[0xBA];
    s16 u1AE;
    u8 pad1B0[0xC];
    s16 u1BC;
    u8 pad1BE[0xA6];
    u8 u264[1];
} Game53348;

typedef struct {
    u8 pad0[0x14];
    s16 u14;
    s16 u16;
} Font53348;

typedef struct {
    u8 pad0[0x14];
    s32 u14;
    u8 pad18[0x7C];
    s32 u94;
    u8 pad98[0x4];
    s16 u9C;
} Arg53348;

typedef struct {
    void *vt;
    u8 pad4[0x24];
    s16 u28;
    u8 pad2A[0x2];
    Game53348 *u2C;
    void *u30;
    Board53348 *u34;
    void *u38;
    Font53348 *u3C;
    void *u40;
} Obj53348;

void initSelfLinkedObject(Obj53348 *obj, Arg53348 *arg1);
void *allocCdStreamObject(u8 *arg0);
s32 cdStreamTick(void *arg0, u8 *arg1);
void releaseHandleStub(s32 arg0);
Game53348 *createScreenObject(Arg53348 *arg0, s32 arg1);
void copyTileRect(Rect53348 *arg0, u8 *arg1);
void emptyResetStep(s32 arg0);
Board53348 *createActor(Obj53348 *arg0, s32 arg1, s32 arg2, Game53348 *arg3);
void initBoardLayout(Game53348 *arg0);
void loadSoloShooterBalls(Board53348 *arg0, Obj53348 *arg1);
void *createAiObject(Sub53348 *arg0, u8 *arg1);
void linkObjects(void *arg0, Board53348 *arg1);
Font53348 *createTileMap(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 updateSpriteStreamLoad(Font53348 *arg0, u8 *arg1);
void *createTextObj(s32 arg0, s32 arg1, s32 arg2, u8 *arg3, s32 arg4);
void enableSpriteDraw(void);

extern u8 D_800ADFC8[];
extern u8 D_800ADFC0[];
extern u8 D_800F2FA8[];
extern s32 D_800EF348;
extern u8 D_80002CE0[];

/* Sets up the demonstration (attract) screen: loads its stream, builds the board and layout, and adds the DEMONSTRATION label. */
void initDemoScreen(Obj53348 *obj, Arg53348 *scene) {
    Rect53348 rect;

    initSelfLinkedObject(obj, scene);
    obj->vt = D_800ADFC8;
    scene->u14 = scene->u94;
    scene->u9C = 0;
    obj->u30 = allocCdStreamObject(D_800F2FA8 + 0xB40);
    while (cdStreamTick(obj->u30, D_800F2FA8 + 0xB40) != 0) {
        releaseHandleStub(D_800EF348);
    }
    obj->u2C = createScreenObject(scene, 0);
    obj->u2C->uF0 = obj->u30;
    rect.a = 0x30;
    rect.b = 0x1EE;
    rect.c = 0x10;
    rect.d = 1;
    copyTileRect(&rect, obj->u2C->u264);
    emptyResetStep(0);
    obj->u34 = createActor(obj, 0, 0, obj->u2C);
    obj->u34->u4C = obj->u30;
    obj->u2C->u20 = obj->u34;
    obj->u34->u74->u54 = 0;
    obj->u2C->u1AE = 0;
    obj->u2C->u1BC = 1;
    initBoardLayout(obj->u2C);
    loadSoloShooterBalls(obj->u34, obj);
    obj->u34->u40 = 0;
    obj->u34->u48 = 0;
    obj->u38 = createAiObject(obj->u34->u74, D_800ADFC0);
    linkObjects(obj->u38, obj->u34);
    obj->u3C = createTileMap(D_800F2FA8, 0, 0, 6);
    while (updateSpriteStreamLoad(obj->u3C, D_800F2FA8) != 0) {
        releaseHandleStub(D_800EF348);
    }
    obj->u3C->u14 = 0;
    obj->u3C->u16 = 10;
    obj->u40 = createTextObj(-0x34, 0, 0, D_80002CE0, 0);
    obj->u28 = 1;
    enableSpriteDraw();
}
