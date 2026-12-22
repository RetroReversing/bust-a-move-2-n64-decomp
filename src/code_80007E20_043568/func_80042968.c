#include "common_local_source_201863463577.h"

typedef struct { s16 x, y, w, h; } R;
extern R D_80001140;
void func_8005B028(R *, u8 *);
void func_8003576C(void *);
void func_800514CC(void *);
void func_8006750C(void *);
void func_80003C28(void *);
void func_80065B60(void *);
void func_80066424(void *);
void func_8003CF88(void *);

typedef struct {
    u8 pad0[0x2C];
    void *x2C;
    void *x30;
    void *x34[6];
    void *x4C[2];
    void *x54;
    void *x58;
    void *x5C;
    void *x60;
    void *x64;
    void *x68;
    void *x6C;
    void *x70;
    void *x74;
    u8 pad78[0x74];
    u8 xEC[1];
} T;

void func_80042968(T *t) {
    R r;
    s32 i;

    r = D_80001140;
    func_8005B028(&r, t->xEC);
    func_8003576C(t->x74);
    func_8003576C(t->x70);
    func_800514CC(t->x6C);
    func_8006750C(t->x68);
    func_80003C28(t->x64);
    func_80065B60(t->x60);
    func_80065B60(t->x5C);
    func_80065B60(t->x58);
    func_80065B60(t->x54);
    for (i = 0; i < 2; i++) {
        func_80065B60(t->x4C[i]);
    }
    for (i = 0; i < 6; i++) {
        func_80065B60(t->x34[i]);
    }
    func_80066424(t->x30);
    func_80066424(t->x2C);
    func_8003CF88(t);
}
