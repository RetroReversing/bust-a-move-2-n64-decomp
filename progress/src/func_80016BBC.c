typedef struct { u16 x, y; } Pair15;
typedef struct VObj15 VObj15;
typedef struct {
    u8 pad[4];
    void (*f4)(VObj15 *);
    void (*f8)(VObj15 *, void *);
    u8 padC[0x14];
    void (*f20)(VObj15 *);
} VT15;
struct VObj15 { VT15 *vt; };
typedef struct {
    VT15 *vt;
    u8 pad4[0x24];
    s16 x28;
    s16 x2A;
    u8 pad2C[0x34];
    s16 x60;
} Ball15;
typedef struct { u8 pad[0x14]; s32 x14; u8 pad18[0x84]; s16 x9C; } Gm15;
typedef struct { u8 pad[0x14]; s16 x14; s16 x16; } Spr15;
typedef struct { u8 pad[0x18]; Spr15 *x18; u8 pad1C[0x34]; s16 x50; } Nx15;
typedef struct {
    u8 pad0[0x44];
    Gm15 *x44;
    u8 pad48[2];
    s16 x4A;
    s32 x4C;
    u8 pad50[2];
    u16 x52[8];
    u8 pad62[0xC];
    s16 x6E;
    s32 x70;
    Nx15 *x74;
    s16 x78;
    u8 pad7A[6];
    void *x80;
    Ball15 *x84;
    Ball15 *x88;
    s32 x8C;
    VObj15 *x90;
} Pl15;

typedef struct { Ball15 *(*fn)(s32, s32, s32); } Spawn15;
extern Spawn15 D_8007CC30[2][14];
extern u16 D_8007CC20[];
extern u16 D_8007CC28[];
extern Pair15 D_8007E118[];

void resetPooledObjectState(Pl15 *);
void clearPanelState(void *);
s32 lookupEntryValue(s32, s16);
void seedRandom(s32);
s32 nextRandom(void);

void func_80016BBC(Pl15 *o, VObj15 *list) {
    s16 k;
    s16 c;
    s16 i;
    s16 n;

    resetPooledObjectState(o);
    clearPanelState(o->x80);
    k = 0;
    o->x90->vt->f20(o->x90);
    if (o->x44->x9C != 0) {
        k = o->x44->x9C < 3;
    }
    if (o->x84 != NULL) {
        o->x84->vt->f4((VObj15 *)o->x84);
    }
    if (o->x88 != NULL) {
        o->x88->vt->f4((VObj15 *)o->x88);
    }
    n = (s16)lookupEntryValue(o->x4C, o->x4A);
    if (n == 0) {
        seedRandom(o->x78);
        o->x78 = nextRandom();
        i = o->x78 % 8;
        c = o->x52[i] - 1;
        o->x84 = D_8007CC30[k][c].fn(o->x44->x14, o->x70, k);
    } else {
        o->x84 = D_8007CC30[k][n - 1].fn(o->x44->x14, o->x70, k);
    }
    n = (s16)lookupEntryValue(o->x4C, ++o->x4A);
    if (n == 0) {
        seedRandom(o->x78);
        o->x78 = nextRandom();
        i = o->x78 % 8;
        c = o->x52[i] - 1;
        o->x88 = D_8007CC30[k][c].fn(o->x44->x14, o->x70, k);
    } else {
        o->x88 = D_8007CC30[k][n - 1].fn(o->x44->x14, o->x70, k);
    }
    o->x4A++;
    o->x84->x28 = D_8007CC20[o->x6E] - 8;
    o->x84->x2A = 0x48;
    o->x88->x28 = D_8007CC28[o->x6E] + 0x20;
    o->x88->x2A = 0x58;
    o->x74->x18->x14 = D_8007E118[o->x84->x60 - 1].x;
    o->x74->x18->x16 = D_8007E118[o->x84->x60 - 1].y;
    o->x74->x50 = o->x84->x60 - 1;
    list->vt->f8(list, o->x84);
    list->vt->f8(list, o->x88);
    o->x8C = 0;
}


