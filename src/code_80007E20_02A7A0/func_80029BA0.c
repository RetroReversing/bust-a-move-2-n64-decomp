#include "common_local_source_201863463231.h"

typedef struct {
    void *ball;
    s32 pad4;
} Cell29BA0;

typedef struct {
    u8 pad0[0x98];
    void *u98;
    void *u9C;
    void *uA0;
    void *uA4;
    void *uA8;
    void *uAC;
    void *uB0;
    void *uB4;
    void *uB8;
    void *uBC;
    Cell29BA0 *grid;
    u8 padC4[0x8];
    void *uCC[6];
    u8 padE4[0x10];
    u8 w;
    u8 padF5[0x3];
    void *uF8;
    void *uFC;
    void *u100;
    void *u104;
    void *u108;
    void *u10C;
    void *u110;
    void *u114;
    void *u118;
    void *u11C;
    void *u120;
    void *u124;
    void *u128;
    u8 pad12C[0x88];
    void *u1B4;
    void *u1B8;
    u8 pad1BC[0x4];
    void *u1C0;
    void *u1C4;
    void *u1C8;
    void *u1CC;
    void *u1D0;
    void *u1D4;
    u8 pad1D8[0x8];
    void *u1E0[23];
    void *u23C;
    u8 pad240[0x4];
    void *u244;
    void *u248;
} Obj29BA0;

void func_80065B60(void *arg0);
void func_8003252C(void *arg0);
void func_80018370(void *arg0);
void func_8005A9DC(void *arg0);
void func_8001B208(Obj29BA0 *arg0);

void func_80029BA0(Obj29BA0 *obj) {
    s32 i;
    s32 j;

    for (i = 0; i < 23; i++) {
        func_80065B60(obj->u1E0[i]);
    }
    func_8003252C(obj->u244);
    func_8003252C(obj->u248);
    func_8003252C(obj->u1D4);
    func_8003252C(obj->u1C0);
    func_8003252C(obj->u1C4);
    func_80065B60(obj->u1C8);
    func_80065B60(obj->u1CC);
    func_80065B60(obj->u1D0);
    func_80065B60(obj->u1B8);
    func_8003252C(obj->u1B4);
    func_8003252C(obj->u128);
    func_8003252C(obj->u124);
    func_8003252C(obj->u120);
    func_8003252C(obj->u11C);
    func_8003252C(obj->u118);
    func_8003252C(obj->u114);
    func_8003252C(obj->u110);
    func_8003252C(obj->u10C);
    func_8003252C(obj->u108);
    func_8003252C(obj->u104);
    func_8003252C(obj->u100);
    func_8003252C(obj->uFC);
    func_8003252C(obj->uF8);
    func_8003252C(obj->u23C);
    if (obj->grid != NULL) {
        for (i = 0; i < obj->w; i++) {
            for (j = 0; j < 13; j++) {
                if ((obj->grid + i)[j * obj->w].ball != NULL) {
                    func_80018370((obj->grid + i)[j * obj->w].ball);
                }
            }
        }
    }
    for (i = 0; i < 6; i++) {
        func_80065B60(obj->uCC[i]);
    }
    func_80065B60(obj->uBC);
    func_80065B60(obj->uB8);
    func_80065B60(obj->uB0);
    func_80065B60(obj->uB4);
    func_80065B60(obj->uA8);
    func_80065B60(obj->uAC);
    func_80065B60(obj->uA0);
    func_80065B60(obj->u98);
    func_80065B60(obj->uA4);
    func_80065B60(obj->u9C);
    if (obj->grid != NULL) {
        func_8005A9DC(obj->grid);
    }
    func_8001B208(obj);
}
