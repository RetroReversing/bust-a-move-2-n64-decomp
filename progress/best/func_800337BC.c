typedef struct {
    u8 pad[0xA];
    s16 xA;
    u8 padC[0x1C];
    s16 x28;
} Spr33;
typedef struct {
    u8 pad[0x44];
    Spr33 *x44;
    u8 pad48[2];
    s16 x4A;
    s16 x4C;
    s16 x4E;
} Dig33;
typedef struct Lst33 Lst33;
typedef struct {
    u8 pad[8];
    void (*f8)(Lst33 *, Dig33 *);
} VT33;
struct Lst33 {
    VT33 *vt;
};
typedef struct {
    void *vt;
    u8 pad4[0x48];
    s16 x4C;
} Obj33;

extern u8 D_8007E040[];
extern u16 D_8007E020[];
void initSpriteObject(Obj33 *, s32, s32, s32, s32);
Dig33 *createCharLabelObject(char *, s16);
void destroyObject(Obj33 *);

void func_800337BC(Obj33 *o, Lst33 *l, s32 n, s16 kind) {
    char buf[8];
    s16 len;
    s16 h;
    s16 j;
    s16 k;
    Dig33 *d;

    o->x4C = kind;
    initSpriteObject(o, 0, 0, 0, 0);
    o->vt = D_8007E040;
    len = 0;
    do {
        buf[len] = n % 10 + '0';
        len++;
        n /= 10;
    } while (n != 0);
    if (!(len & 1)) {
        h = len / 2;
        j = h - 1;
        k = h;
        do {
            d = createCharLabelObject(&buf[k], o->x4C);
            d->x44->x28 = D_8007E020[o->x4C] - (len / 2 - j) * 8;
            d->x44->xA = 0x40;
            d->x4A = len / 2 - j + 0x32;
            d->x4C = j + 0x44;
            l->vt->f8(l, d);
            d = createCharLabelObject(&buf[j], o->x4C);
            d->x44->x28 = D_8007E020[o->x4C] + (k - len / 2) * 8;
            d->x44->xA = 0x40;
            d->x4A = len / 2 - j + 0x32;
            d->x4C = j + 0x44;
            l->vt->f8(l, d);
            k++;
        } while (--j >= 0);
    } else {
        h = len / 2;
        d = createCharLabelObject(&buf[h], o->x4C);
        d->x44->x28 = D_8007E020[o->x4C] - 4;
        d->x44->xA = 0x40;
        d->x4A = 0x32;
        d->x4C = h + 0x44;
        l->vt->f8(l, d);
        j = h - 1;
        k = h + 1;
        do {
            d = createCharLabelObject(&buf[k], o->x4C);
            d->x44->x28 = D_8007E020[o->x4C] - ((len / 2 - j) * 2 + 1) * 4;
            d->x44->xA = 0x40;
            d->x4C = j + 0x44;
            d->x4A = len / 2 - j + 0x32;
            l->vt->f8(l, d);
            d = createCharLabelObject(&buf[j], o->x4C);
            d->x44->x28 = D_8007E020[o->x4C] + (k - len / 2) * 8 - 4;
            d->x44->xA = 0x40;
            d->x4A = len / 2 - j + 0x32;
            d->x4C = j + 0x44;
            l->vt->f8(l, d);
            k++;
        } while (--j >= 0);
    }
    d->x4E = 1;
    destroyObject(o);
}

