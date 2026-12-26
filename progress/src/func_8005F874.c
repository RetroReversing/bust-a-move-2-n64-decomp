typedef struct {
    u32 w0;
    u32 w1;
} Gfx;
typedef struct { s16 x, y, z; u16 flag; s16 s, t; u8 r, g, b, a; } Vtx;
typedef struct {
    u32 flags;
    s16 x;
    s16 y;
    u16 w;
    u16 h;
    u16 pal;
    u8 s;
    u8 t;
    s16 x10;
    s16 x12;
    u8 r;
    u8 g;
    u8 b;
    u8 pad17;
    s16 x18;
    s16 x1A;
    u8 pad1C[4];
    s32 x20;
} Img5D;
typedef struct { s32 x, y; } Pt;
extern Gfx *gfxCursor;
extern s16 D_800F14F4;
extern s16 frameBufferIndex;
extern Vtx spriteVtxBuf[];
extern s32 viewOffsetX;
extern s32 viewOffsetY;
s32 lookupSinTable(u32);
s32 lookupCosTable(s32);

#define SHIFTL(v, s, w) ((u32)(((u32)(v) & ((1 << (w)) - 1)) << (s)))
#define WORDS(pkt, a, b)            \
    {                               \
        Gfx *_g = (Gfx *)(pkt);     \
        _g->w0 = (a);               \
        _g->w1 = (b);               \
    }
static inline void rotatePoint2D(s32 *xPtr, s32 *yPtr, s32 sin, s32 cos) {
    s32 y;
    s32 x;

    x = *xPtr;
    y = *yPtr;
    *xPtr = ((x * cos) - (y * sin)) >> 12;
    *yPtr = ((x * sin) + (y * cos)) >> 12;
}
#define ROT(i) rotatePoint2D(&x##i, &y##i, sn, cs);
static inline void VTX(s32 n, s32 dx, s32 dy, Img5D *o, s32 tx, s32 ty) {
    Vtx *v;
    Vtx *base;
    n += D_800F14F4 + frameBufferIndex * 16;
    base = spriteVtxBuf;
    v = &base[n];
    v->x = o->x + dx + viewOffsetX;
    v->y = 0xEF - (viewOffsetY + (o->y + dy));
    v->z = -5;
    v->s = (o->s + tx) << 7;
    v->t = (o->t + ty) << 7;
    v->r = 0xFF;
    v->g = 0xFF;
    v->b = 0xFF;
    v->a = 0xFF;
}

void func_8005F874(Img5D *o, s32 tex, s32 tlut) {
    s32 x0, y0, x1, y1, x2, y2, x3, y3;
    s32 a;
    s32 sn;
    s32 cs;

    x3 = x0 = -o->x18;
    y1 = y0 = -o->x1A;
    x1 = x2 = x0 + o->w;
    y2 = y3 = y0 + o->h;
    tex += o->t << 10;
    o->t = 0;
    a = o->x20 / 360;
    sn = lookupSinTable(a);
    cs = lookupCosTable(a);
    ROT(0)
    ROT(1)
    ROT(2)
    ROT(3)
    VTX(0, x0, y0, o, o->w, 0);
    VTX(1, x3, y3, o, o->w, o->h);
    VTX(2, x2, y2, o, 0, o->h);
    VTX(3, x1, y1, o, 0, 0);
    WORDS(gfxCursor++, 0xB900031D, 0x5041C8);
    WORDS(gfxCursor++, 0xBA000C02, 0x2000);
    WORDS(gfxCursor++, 0xE7000000, 0);
    WORDS(gfxCursor++, 0xBB000001, 0x80008000);
    WORDS(gfxCursor++, 0xFD100000, tlut);
    WORDS(gfxCursor++, 0xE8000000, 0);
    WORDS(gfxCursor++, 0xF5000100, 0x07000000);
    WORDS(gfxCursor++, 0xE6000000, 0);
    WORDS(gfxCursor++, 0xF0000000, 0x0703C000);
    WORDS(gfxCursor++, 0xE7000000, 0);
    WORDS(gfxCursor++, 0xFD4803FF, tex);
    WORDS(gfxCursor++, 0xF5480000 | SHIFTL((((((o->s + o->w - 1) - o->s + 1) >> 1) + 7) >> 3), 9, 9), 0x07000000);
    WORDS(gfxCursor++, 0xE6000000, 0);
    WORDS(gfxCursor++, 0xF4000000 | SHIFTL(o->s << 1, 12, 12) | SHIFTL(o->t << 2, 0, 12),
          0x07000000 | SHIFTL((o->s + o->w - 1) << 1, 12, 12) | SHIFTL((o->t + o->h - 1) << 2, 0, 12));
    WORDS(gfxCursor++, 0xE7000000, 0);
    WORDS(gfxCursor++, 0xF5400000 | SHIFTL((((((o->s + o->w - 1) - o->s + 1) >> 1) + 7) >> 3), 9, 9), 0);
    WORDS(gfxCursor++, 0xF2000000 | SHIFTL(o->s << 2, 12, 12) | SHIFTL(o->t << 2, 0, 12),
          SHIFTL((o->s + o->w - 1) << 2, 12, 12) | SHIFTL((o->t + o->h - 1) << 2, 0, 12));
    WORDS(gfxCursor++, 0x0400103F, (u32)(&spriteVtxBuf[D_800F14F4] + frameBufferIndex * 16));
    WORDS(gfxCursor++, 0xBF000000, 0x204);
    WORDS(gfxCursor++, 0xBF000000, 0x406);
    WORDS(gfxCursor++, 0xBA000C02, 0);
    WORDS(gfxCursor++, 0xE7000000, 0);
    WORDS(gfxCursor++, 0xBB000000, 0);
    WORDS(gfxCursor++, 0xB900031D, 0x504240);
    D_800F14F4 += 4;
}
