typedef struct VT { u8 p0[4]; void (*f4)(); void (*f8)(); void (*fC)(); } VT;
typedef struct { VT *vt; } Any;
typedef struct { u8 p0[0x28]; s16 x28; } Spr;
typedef struct { VT *vt; u8 p4[0x5C]; s16 x60; } Obj;
typedef struct { Obj *obj; s16 x4; s16 pad; } Cell;
typedef struct { s8 col, row; s16 t; } PathA;
typedef struct { u8 col, row; s8 dx, dy; } PathB;
typedef struct { s16 x0, x2, x4, x6; } Lim;
typedef struct { VT *vt; u8 p4[0x98]; s16 x9C; } Snd;
typedef struct B {
    VT *vt;
    s32 x4;
    u8 p8[0x10];
    Spr *x18;
    u8 p1C[0xC];
    s16 x28;
    s16 x2A;
    u8 p2C[0x14];
    s16 x40;
    u8 p42[4];
    s16 x46;
    s32 x48;
    u8 p4C[0xC];
    s16 x58;
    s16 x5A;
    u8 p5C[4];
    s16 x60;
    u8 p62[2];
    s16 x64;
    s16 x66;
    u8 p68[0x18];
    PathA *x80;
    PathB *x84;
    u8 p88[2];
    s16 x8A;
    s16 x8C;
    s16 x8E;
    s16 x90;
} B;
typedef struct {
    u8 p0[0x18];
    Snd *x18;
    s16 x1C;
    u8 p1E[0x72];
    s16 x90;
    s16 x92;
    u8 p94[0x2C];
    Cell *xC0;
    u8 pC4[0x30];
    u8 xF4;
    u8 pF5[0xE7];
    s16 x1DC;
} O;
extern s16 D_8007D560[];
extern Lim D_8007D530[][2];
void findSnapTarget(O *, B *);

static inline s16 POSX(O *o, s32 c, s32 r) {
    s16 x = c * 16;
    s16 *tbl = D_8007D560;
    s16 *base = &tbl[o->x1DC];
    u16 k = (u8)(o->xF4 / 17) * 72;
    s32 v = *base;
    if ((o->x1C ^ r) & 1) {
        return x + (s16)(v + 8) - (k + 0x40);
    }
    return x + v - (k + 0x40);
}
#define CELL(o, c, r) (&((o)->xC0 + (c))[(r) * (o)->xF4])

void func_8001ABEC(O *o, B *b, Any *arg2) {
    PathA *p;
    PathB *q;
    s32 t;
    Cell *cell;
    Lim *e;
    s16 lim;

    p = b->x80;
    t = b->x4;
    q = b->x84;
    while (t >= p->t) {
        if (p->col < 0) {
            break;
        }
        cell = CELL(o, p->col, p->row);
        if (cell->obj != 0) {
            if (b->x60 == 14) {
                cell->obj->vt->f4(cell->obj);
                cell->obj = 0;
            } else {
                cell = CELL(o, q->col, q->row);
                cell->obj = (Obj *)b;
                cell->x4 = b->x60;
                b->x64 = q->col;
                b->x66 = q->row;
                b->x18->x28 = 4;
                arg2->vt->fC(arg2, b);
                b->x46 = 3;
                b->x58 = POSX(o, q->col, q->row);
                b->x5A = q->row * 14 - 0x58;
                b->x8A = q->dx;
                b->x8C = q->dy;
                b->x8E = POSX(o, p->col, p->row);
                b->x90 = p->row * 14 - 0x58;
                if (CELL(o, p->col, p->row)->obj->x60 == 10 || CELL(o, p->col, p->row)->obj->x60 == 12) {
                    findSnapTarget(o, b);
                    return;
                }
                o->x90 = p->col;
                o->x92 = p->row;
                return;
            }
        }
        p++;
        q++;
    }
    b->x80 = p;
    b->x84 = q;
    if (o->x18->x9C == 0 || o->x18->x9C >= 3) {
        lim = o->x1C * 14 + D_8007D530[o->x1DC][(u8)(o->xF4 / 17)].x4;
    } else {
        lim = D_8007D530[o->x1DC][(u8)(o->xF4 / 17)].x4;
    }
    if (b->x28 <= D_8007D530[o->x1DC][(u8)(o->xF4 / 17)].x0) {
        if (b->x40 < 0) {
            o->x18->vt->f8(o->x18, 3);
            b->x28 = (u16)D_8007D530[o->x1DC][(u8)(o->xF4 / 17)].x0 * 2 - b->x28;
            b->x40 *= -1;
            b->x48 = -b->x48 + 1;
        }
    } else if (b->x28 >= D_8007D530[o->x1DC][(u8)(o->xF4 / 17)].x2) {
        o->x18->vt->f8(o->x18, 3);
        b->x28 = (u16)D_8007D530[o->x1DC][(u8)(o->xF4 / 17)].x2 * 2 - b->x28;
        b->x40 *= -1;
        b->x48 = -b->x48;
    }
    if (b->x2A <= lim) {
        o->x18->vt->f8(o->x18, 3);
        b->x2A = lim;
        b->x46 = 2;
        b->x58 = POSX(o, q->col, q->row);
        b->x5A = b->x2A;
        arg2->vt->fC(arg2, b);
        cell = CELL(o, q->col, q->row);
        cell->obj = (Obj *)b;
        cell->x4 = b->x60;
        b->x64 = q->col;
        b->x66 = q->row;
        b->x18->x28 = 4;
        o->x90 = -1;
        o->x92 = -1;
    }
}
