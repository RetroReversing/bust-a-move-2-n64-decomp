typedef struct Item {
    u8 pad0[0x28];
    s16 x28;
    s16 x2A;
    u8 pad2C[0x18];
    s16 x44;
    s16 x46;
    u8 pad48[0x18];
    s16 x60;
} Item;

typedef struct VObj VObj;
typedef struct {
    u8 pad0[8];
    void (*add)(VObj *, Item *);
    u8 padC[8];
    void (*update)(VObj *, VObj *);
} VTbl;
struct VObj {
    VTbl *vt;
    u8 pad4[0x30];
    s16 x34;
};

typedef struct {
    u8 pad0[0x14];
    void *x14;
    u8 pad18[0x84];
    s16 x9C;
} Sub;

typedef struct {
    u8 pad0[0x14];
    u16 x14;
    u16 x16;
} R;

typedef struct {
    u8 pad0[0x18];
    R *x18;
    u8 pad1C[0x34];
    u16 x50;
} Q;

typedef struct {
    u16 a;
    u16 b;
} UV;

typedef struct {
    u8 pad0[4];
    s32 x4;
    u8 pad8[0x3C];
    Sub *x44;
    u16 x48;
    s16 x4A;
    void *x4C;
    s16 x50;
    u16 x52[8];
    u8 pad62[6];
    Item *x68;
    u8 pad6C[2];
    s16 x6E;
    void *x70;
    Q *x74;
    s16 x78;
    u8 pad7A[6];
    VObj *x80;
    Item *x84;
    Item *x88;
    u8 pad8C[4];
    VObj *x90;
} O;

typedef Item *(*MkFn)(void *, void *, s32);

extern s16 ballUpdatesPaused;
extern u16 D_8007CC20[];
extern u16 D_8007CC28[];
typedef struct { MkFn fn; } Cell;
extern Cell D_8007CC30[][14];
extern UV D_8007E118[];
s16 lookupEntryValue(void *, s16);
s16 nextRandom(void);
void seedRandom(s16);


void func_80016FCC(O *o, VObj *arg1) {
    s16 k;
    s16 v;
    s16 n;

    if (ballUpdatesPaused != 0) {
        return;
    }
    k = 0;
    v = o->x44->x9C;
    if (v != 0) {
        k = v < 3;
    }
    o->x4++;
    if (o->x90->x34 == 0) {
        o->x48 &= 0x20;
    }
    o->x80->vt->update(o->x80, arg1);
    o->x90->vt->update(o->x90, arg1);
    if (o->x84->x46 == 0 && o->x84->x44 != 0) {
        o->x84 = o->x88;
        o->x74->x18->x14 = D_8007E118[o->x84->x60 - 1].a;
        o->x74->x18->x16 = D_8007E118[o->x84->x60 - 1].b;
        o->x74->x50 = o->x84->x60 - 1;
        v = lookupEntryValue(o->x4C, o->x4A);
        if (v == 0) {
            seedRandom(o->x78);
            o->x78 = nextRandom();
            n = o->x52[o->x78 % 8] - 1;
            if (n < 0) {
                n = o->x84->x60 - 1;
            }
            o->x88 = D_8007CC30[k][n].fn(o->x44->x14, o->x70, k);
        } else {
            o->x88 = D_8007CC30[k][v - 1].fn(o->x44->x14, o->x70, k);
        }
        o->x4A++;
        o->x84->x28 = D_8007CC20[o->x6E] - 8;
        o->x84->x2A = 0x48;
        o->x88->x28 = D_8007CC28[o->x6E] + 0x20;
        o->x88->x2A = 0x58;
        arg1->vt->add(arg1, o->x88);
    }
    if (o->x50 == 0x180 && !(o->x48 & 0x20)) {
        o->x68->x46 = 1;
        arg1->vt->add(arg1, o->x68);
    }
}

