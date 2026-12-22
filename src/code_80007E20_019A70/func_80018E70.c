#include "common_local_source_201863463043.h"

typedef struct Node { struct { char pad0[0x28]; s32 (*unk28)(struct Node *, s32); } *vt; char pad4[0x5C]; s16 unk60; s16 unk62; char unk64[4]; } Node;
Node *func_8001B664(s32, void *);
Node *func_8001B6A4(s32, void *);
Node *func_8001B710(s32, void *);
Node *func_8001B77C(s32, void *);
Node *func_8001B7B8(s32, void *);
Node *func_8001B820(s32, void *);

s32 func_80018E70(Node *arg0, s32 arg1) {
    s32 n = 0;
    Node *o;

    arg0->unk62 = 1;
    o = func_8001B664(arg1, arg0->unk64);
    if (o != NULL && arg0->unk60 == o->unk60 && o->unk62 == 0) {
        n += o->vt->unk28(o, arg1);
    }
    o = func_8001B6A4(arg1, arg0->unk64);
    if (o != NULL && arg0->unk60 == o->unk60 && o->unk62 == 0) {
        n += o->vt->unk28(o, arg1);
    }
    o = func_8001B710(arg1, arg0->unk64);
    if (o != NULL && arg0->unk60 == o->unk60 && o->unk62 == 0) {
        n += o->vt->unk28(o, arg1);
    }
    o = func_8001B77C(arg1, arg0->unk64);
    if (o != NULL && arg0->unk60 == o->unk60 && o->unk62 == 0) {
        n += o->vt->unk28(o, arg1);
    }
    o = func_8001B7B8(arg1, arg0->unk64);
    if (o != NULL && arg0->unk60 == o->unk60 && o->unk62 == 0) {
        n += o->vt->unk28(o, arg1);
    }
    o = func_8001B820(arg1, arg0->unk64);
    if (o != NULL && arg0->unk60 == o->unk60 && o->unk62 == 0) {
        n += o->vt->unk28(o, arg1);
    }
    return n + 1;
}
