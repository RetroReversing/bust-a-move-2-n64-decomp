#include "common_local_source_201863463240.h"

typedef struct Ball2B6E0 Ball2B6E0;

typedef struct {
    u8 pad0[0x28];
    s16 u28;
} Sprite2B6E0;

struct Ball2B6E0 {
    u8 pad0[0x18];
    Sprite2B6E0 *spr;
    u8 pad1C[0xC];
    s16 u28;
    s16 u2A;
    u8 pad2C[0x34];
    s16 u60;
    u8 pad62[0x2];
    s16 u64;
    s16 u66;
    s32 u68;
};

typedef struct {
    Ball2B6E0 *ball;
    s16 u4;
    s16 u6;
} Cell2B6E0;

typedef struct {
    u8 pad0[0xC];
    s16 uC;
} Field2B6E0;

typedef struct {
    u8 pad0[0x14];
    void *u14;
} Res2B6E0;

typedef struct {
    u8 pad0[0x18];
    Res2B6E0 *res;
    u16 u1C;
    u8 pad1E[0xA2];
    Cell2B6E0 *grid;
    u8 padC4[0x2C];
    Field2B6E0 *field;
    u8 w;
    u8 padF5[0xB9];
    s16 u1AE;
} Obj2B6E0;

extern Ball2B6E0 *(*D_8007DBDC[])(void *, Obj2B6E0 *);
void func_80031BE4(Field2B6E0 *arg0, Cell2B6E0 *arg1, s32 arg2);

void func_8002B6E0(Obj2B6E0 *obj) {
    s32 i;
    s32 j;

    for (i = 0; i < obj->w; i++) {
        for (j = 0; j < 13; j++) {
            (obj->grid + i)[j * obj->w].ball = NULL;
            (obj->grid + i)[j * obj->w].u4 = 0;
            (obj->grid + i)[j * obj->w].u6 = 0;
        }
    }
    j = 0;
    obj->field->uC = obj->u1AE;
    func_80031BE4(obj->field, obj->grid, j);
    for (j = 0; j < 13; j++) {
        for (i = 0; i < obj->w; i++) {
            if ((obj->grid + i)[j * obj->w].u4 != 0) {
                (obj->grid + i)[j * obj->w].ball = D_8007DBDC[(obj->grid + i)[j * obj->w].u4](obj->res->u14, obj);
                (obj->grid + i)[j * obj->w].ball->u68 = ((obj->grid + i)[j * obj->w].ball->u60 == 15) ? 0x10000 : (obj->grid + i)[j * obj->w].ball->u68 | 0x100;
                (obj->grid + i)[j * obj->w].ball->u64 = i;
                (obj->grid + i)[j * obj->w].ball->u66 = j;
                (obj->grid + i)[j * obj->w].ball->spr->u28 = 4;
                (obj->grid + i)[j * obj->w].ball->u28 = (s16)(((j + (obj->u1C & 1)) & 1) * 8 - 0x88) - (u8)(obj->w / 17) * 72 + i * 16;
                (obj->grid + i)[j * obj->w].ball->u2A = j * 14 - 0x58;
            }
        }
    }
}
