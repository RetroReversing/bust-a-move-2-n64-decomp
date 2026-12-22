#include "common_local_source_201863463535.h"

typedef struct { s16 x, y; } Vec2;
typedef struct { u8 p0[0xA]; s16 xA; u8 pC[0x1C]; s16 x28; } Spr;
typedef struct { s32 x0; } Kind;
typedef struct { Kind *x0; u8 p4[0x40]; s32 x44, x48; } Ent;
typedef struct Node { struct Node *next; Ent *x4; } Node;
typedef struct {
    s32 x0, x4;
    Node *x8;
    u8 pC[0x1C];
    s16 x28;
    u8 p2A[2];
    Spr *x2C[2][5];
    Spr *x54[2][5];
    Spr *x7C[2][5];
    Spr *xA4[2];
    Spr *xAC[2];
    Spr *xB4[2];
    Spr *xBC[2][5];
    Spr *xE4[2][5];
} O;
s32 func_8003CFF0(O *);
extern Vec2 D_8007F640, D_8007F644, D_8007F648, D_8007F64C, D_8007F650, D_8007F654, D_8007F658;

s32 func_8003F2C8(O *o) {
    s32 done = 0;
    s32 i, j;
    Node *n;

    if (o->x28 == 1) {
        o->x4 = 0;
        o->x28 = 2;
        for (i = 0; i < 2; i++) {
            for (j = 0; j < 5; j++) {
                o->xBC[i][j]->x28 = D_8007F654.x;
                o->xBC[i][j]->xA = D_8007F654.y + i * 0xE0 + j * 16;
                o->x7C[i][j]->x28 = D_8007F658.x;
                o->x7C[i][j]->xA = D_8007F658.y + i * 0xE0 + j * 16;
                o->x54[i][j]->x28 = D_8007F650.x;
                o->x54[i][j]->xA = D_8007F650.y + i * 0xE0 + j * 16;
                o->x2C[i][j]->x28 = D_8007F64C.x;
                o->x2C[i][j]->xA = D_8007F64C.y + i * 0xE0 + j * 16;
                o->xE4[i][j]->x28 = D_8007F658.x - 8;
                o->xE4[i][j]->xA = D_8007F658.y + i * 0xE0 + j * 16;
            }
            o->xB4[i]->x28 = D_8007F648.x;
            o->xB4[i]->xA = D_8007F648.y + i * 0xE0;
            o->xAC[i]->x28 = D_8007F644.x;
            o->xAC[i]->xA = D_8007F644.y + i * 0xE0;
            o->xA4[i]->x28 = D_8007F640.x;
            o->xA4[i]->xA = D_8007F640.y + i * 0xE0;
        }
        for (n = o->x8; n != NULL; n = n->next) {
            if (n->x4->x0->x0 == 0x531121) {
                n->x4->x44 = 0;
                n->x4->x48 = 0;
            }
        }
    }
    func_8003CFF0(o);
    if (o->x28 == 0) {
        done = 1;
    }
    return done;
}
