#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Obj {
    char pad0[0x1C]; void *x1C; char pad20[0x14]; s16 x34; char pad36[0xE];
    struct Obj *x44; struct Obj *x48; struct Obj *x4C; char pad50[0x16]; s16 x66;
} Obj;
void setSpriteAnimFrame(void *, s32, void *);
extern u8 D_8007ECF8[];
extern u8 D_8007ED00[];
extern u8 D_8007ED10[];
extern u8 D_8007ED20[];
extern void *D_8007ED38[];
extern s16 D_8007ED6C[];

/* Sets an object's animation frame for the given state and updates its linked child sprites to match, then records the state in the object. */ void setSpriteState(Obj *obj, s32 state) {
    if (state == 10) {
        setSpriteAnimFrame(obj, 0, D_8007ED00);
    } else {
        setSpriteAnimFrame(obj, D_8007ED6C[state], D_8007ED38[D_8007ED6C[state]]);
    }
    switch (state) {
    case 8:
        setSpriteAnimFrame(obj, 4, D_8007ED10);
    case 1:
    case 3:
        obj->x44->x1C = obj->x1C;
        setSpriteAnimFrame(obj->x44, 1, D_8007ECF8);
        break;
    case 4:
        obj->x44->x1C = obj->x1C;
        setSpriteAnimFrame(obj->x44, 7, D_8007ED20);
        break;
    case 6:
        if (obj->x66 == 4) {
            setSpriteAnimFrame(obj, 4, 0);
        } else {
            setSpriteAnimFrame(obj, 3, 0);
        }
        obj->x44->x34 = 0;
        obj->x48->x1C = obj->x1C;
        setSpriteAnimFrame(obj->x48, 12, 0);
        obj->x4C->x1C = obj->x1C;
        setSpriteAnimFrame(obj->x4C, 12, 0);
        break;
    case 9:
        obj->x44->x34 = 0;
        break;
    }
    obj->x66 = state;
}

