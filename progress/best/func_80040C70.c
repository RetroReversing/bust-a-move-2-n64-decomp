typedef struct {
    s16 x;
    s16 y;
} Pt40;
typedef struct {
    u8 pad[8];
    s16 x8;
    s16 xA;
    s16 xC;
    s16 xE;
    u8 pad10[8];
    u8 r;
    u8 g;
    u8 b;
} Img40;
typedef struct {
    u8 pad[0x40];
    Img40 *x40;
    Img40 *x44;
} Cur40;
typedef struct {
    u8 pad[0x838];
    s16 x838;
} Gm40;
typedef struct {
    u8 pad[0x1C];
    s32 x1C[4];
    s32 x2C;
} Ctx40;
typedef struct {
    u8 pad[4];
    s32 x4;
    u8 pad8[0x10];
    Gm40 *x18;
    u8 pad1C[0xC];
    s16 x28;
    u8 pad2A[2];
    void *x2C;
    void *x30;
    void *x34;
    Img40 *x38[5][3];
    void *x74;
    void *x78;
    Cur40 *x7C;
    Img40 *x80;
    Img40 *x84;
    Img40 *x88;
    Img40 *x8C;
    Img40 *x90;
    void *x94[6];
    void *xAC;
    u8 padB0[8];
    s16 xB8;
    s16 xBA;
    u8 padBC[2];
    u16 xBE;
} Obj40;

void drawSpriteObject(void *, s32, s32);
void drawNumber(void *, s32, s32);
void wrapAnimCounters(void *, s32, s32);
void queueAnimatedSprite(void *, s32, s32);
void drawTextString(void *, s32, s32);
void drawLargeTextString(void *, s32, s32);

void func_80040C70(Obj40 *o, Ctx40 *c) {
    s32 idx;
    s32 dl;
    s32 i;
    s32 j;
    Pt40 p;
    s16 px;
    s16 py;

    dl = c->x1C[c->x2C];
    idx = c->x2C;
    drawSpriteObject(o->x74, dl, idx);
    drawNumber(o->x78, dl, idx);
    wrapAnimCounters(o->x2C, dl, idx);
    queueAnimatedSprite(o->x30, dl, idx);
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (o->xB8 != i) {
                o->x38[i][j]->r = 0x30;
                o->x38[i][j]->g = 0x60;
                o->x38[i][j]->b = 0x80;
            } else {
                o->x38[i][j]->r = 0x80;
                o->x38[i][j]->g = 0x80;
                o->x38[i][j]->b = 0x80;
            }
            drawTextString(o->x38[i][j], dl, idx);
        }
    }
    queueAnimatedSprite(o->x34, dl, idx);
    if (o->xB8 != 0) {
        for (i = 0; i < 3; i++) {
            if (o->xBA != i) {
                o->x38[o->xB8 + 2][i]->r = 0x30;
                o->x38[o->xB8 + 2][i]->g = 0x60;
            } else {
                o->x38[o->xB8 + 2][i]->r = 0x80;
                o->x38[o->xB8 + 2][i]->g = 0x80;
            }
            o->x38[o->xB8 + 2][i]->b = 0x80;
            drawLargeTextString(o->x38[o->xB8 + 2][i], dl, idx);
        }
    }
    if ((o->x4 & 8) && o->x28 != 2 && o->x28 != 5 && o->x28 != 6) {
        py = o->x7C->x40->xE;
        px = o->x7C->x40->xC;
        p.y = py;
        p.x = px;
        if (o->xB8 != 0) {
            o->x80->x8 = p.x - 0x40;
            o->x80->xA = p.y - 8;
            drawSpriteObject(o->x80, dl, idx);
        }
        if (o->xB8 != 2) {
            o->x84->x8 = p.x + 0x30;
            o->x84->xA = p.y - 8;
            drawSpriteObject(o->x84, dl, idx);
        }
        py = o->x7C->x44->xE;
        px = o->x7C->x44->xC;
        p.y = py;
        p.x = px;
        if (o->xBA != 0) {
            o->x88->x8 = p.x - 8;
            o->x88->xA = p.y - 0x30;
            drawSpriteObject(o->x88, dl, idx);
        }
        if (o->xBA != 2) {
            o->x8C->x8 = p.x - 8;
            o->x8C->xA = p.y + 0x20;
            drawSpriteObject(o->x8C, dl, idx);
        }
    }
    drawLargeTextString(o->x94[0], dl, idx);
    if (o->xB8 != 0) {
        drawLargeTextString(o->x94[o->xB8], dl, idx);
    }
    if (*(s32 *)&o->xB8 == 0x10000) {
        px = o->x7C->x44->xC;
        py = o->x7C->x44->xE;
        p.x = px;
        p.y = py;
        o->x90->x8 = p.x + 0x50;
        o->x90->xA = p.y - 0x30;
        if (o->x28 != 6 || (o->xBE & 1)) {
            drawSpriteObject(o->x90, dl, idx);
        }
    }
    if (o->x18->x838 != 0) {
        drawTextString(o->xAC, dl, idx);
    }
}

