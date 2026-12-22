#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct { void *unk0; char pad4[0x24]; void *unk28, *unk2C, *unk30, *unk34, *unk38, *unk3C; } Obj;
void initObjectHeader(Obj *);
void *allocSpriteStreamObject(void *);
s32 resolveStreamTable(void *, void *);
void releaseHandleStub(s32);
void *createSpriteIndexObject(void *);
void *createSpriteChild(void *);
void *createTextObject(s16, s16, s16, void *);
void *createSpriteObject(s16, s16, s16, s32);
extern s32 D_800F3188[];
extern s32 D_8007F49C[];
extern s32 D_800EF348;
extern void *noControllerText;
extern u8 D_80000E80[];
extern u8 D_80000E88[];
/* Sets up a credit screen object: loads its table, waits for a setup routine to finish, then creates its text labels. */ /* Initializes a credit screen object: loads its vtable, waits for the game memory setup, then creates its text labels and sprite. */ void initCreditScreen(Obj *arg0) {
    initObjectHeader(arg0);
    arg0->unk0 = D_8007F49C;
    arg0->unk30 = allocSpriteStreamObject(D_800F3188);
    while (resolveStreamTable(arg0->unk30, D_800F3188) != 0) {
        releaseHandleStub(D_800EF348);
    }
    arg0->unk28 = createSpriteIndexObject(arg0->unk30);
    arg0->unk2C = createSpriteChild(arg0->unk30);
    arg0->unk34 = createSpriteChild(arg0->unk30);
    arg0->unk38 = createTextObject(0x3D, 0x5C, 0, D_80000E80);
    noControllerText = createTextObject(-0x34, -0x5C, 0, D_80000E88);
    arg0->unk3C = createSpriteObject(0x85, 0x64, 0, 0);
}

