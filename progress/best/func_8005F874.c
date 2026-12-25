typedef struct {
    u32 w0;
    u32 w1;
} Gfx;
typedef struct { s16 x, y, z; u16 flag; s16 s, t; u8 r, g, b, a; } Vtx;
typedef struct {
    u8 p0[4];
    u16 x4;
    u16 x6;
    u16 x8;
    u16 xA;
    u8 pC[2];
    u8 xE;
    u8 xF;
    u8 p10[8];
    s16 x18;
    s16 x1A;
    u8 p1C[4];
    s32 x20;
} Spr;

extern Gfx *gfxCursor;
extern s16 D_800F14F4;
extern s16 frameBufferIndex[];
extern Vtx spriteVtxBuf[];
extern s16 viewOffsetX[];
extern s16 viewOffsetY[];
s32 lookupSinTable(s32);
s32 lookupCosTable(s32);

#define SHIFTL(v, s, w) ((u32)(((u32)(v) & ((1 << (w)) - 1)) << (s)))
#define WORDS(pkt, a, b)            \
    {                               \
        Gfx *_g = (Gfx *)(pkt);     \
        _g->w0 = (a);               \
        _g->w1 = (b);               \
    }
static inline void setSpriteVertex(s32 arg0, s32 arg1, s32 arg2, Spr *arg3, s32 arg4, s32 arg5) {
    Vtx *v;
    Vtx *base;
    arg0 += D_800F14F4 + frameBufferIndex[0] * 16;
    base = spriteVtxBuf;
    v = &base[arg0];
    v->x = viewOffsetX[1] + (arg3->x4 + arg1);
    v->y = 0xEF - (viewOffsetY[1] + (arg3->x6 + arg2));
    v->z = -5;
    v->s = (arg3->xE + arg4) << 7;
    v->t = (arg3->xF + arg5) << 7;
    v->r = 0xFF;
    v->g = 0xFF;
    v->b = 0xFF;
    v->a = 0xFF;
}

void func_8005F874(Spr *o, s32 tex, s32 tlut) {
    u32 lc0_;
    s32 pt[4][2];
    s32 a;
    s32 sn;
    s32 cs;
    s32 x;
    s32 x_own;
    s32 y;

    do { pt[3][0] = pt[0][0] = -o->x18; lc0_ = 0x5041C8;
    pt[1][1] = pt[0][1] = -o->x1A;
    pt[1][0] = pt[2][0] = pt[0][0] + o->x8;
    tex = tex + (o->xF << 10);
    pt[2][1] = pt[3][1] = pt[0][1] + o->xA;
    o->xF = 0;
    a = o->x20 / 360;
    sn = lookupSinTable(a);
    cs = lookupCosTable(a);
    x_own = pt[0][0];
    y = pt[0][1];
    pt[0][0] = (x_own * cs - y * sn) >> 12;
    pt[0][1] = (x_own * sn + y * cs) >> 12;
    x = pt[1][0];
    y = pt[1][1];
    pt[1][0] = (x * cs - y * sn) >> 12;
    pt[1][1] = (x * sn + y * cs) >> 12;
    x = pt[2][0];
    y = pt[2][1];
    pt[2][0] = (x * cs - y * sn) >> 12;
    pt[2][1] = (x * sn + y * cs) >> 12;
    x = pt[3][0];
    y = pt[3][1];
    pt[3][0] = (x * cs - y * sn) >> 12;
    pt[3][1] = (x * sn + y * cs) >> 12;
    setSpriteVertex(0, pt[0][0], pt[0][1], o, o->x8, 0);
    setSpriteVertex(1, pt[3][0], pt[3][1], o, o->x8, o->xA);
    setSpriteVertex(2, pt[2][0], pt[2][1], o, 0, o->xA);
    setSpriteVertex(3, pt[1][0], pt[1][1], o, 0, 0);
    WORDS(gfxCursor++, 0xB900031D, lc0_);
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
    WORDS(gfxCursor++, 0xF5480000 | SHIFTL((((((o->xE + o->x8 - 1) - o->xE + 1) >> 1) + 7) >> 3), 9, 9), 0x07000000);
    WORDS(gfxCursor++, 0xE6000000, 0);
    WORDS(gfxCursor++, 0xF4000000 | SHIFTL(o->xE << 1, 12, 12) | SHIFTL(o->xF << 2, 0, 12),
          0x07000000 | SHIFTL((o->xE + o->x8 - 1) << 1, 12, 12) | SHIFTL((o->xF + o->xA - 1) << 2, 0, 12));
    WORDS(gfxCursor++, 0xE7000000, 0);
    WORDS(gfxCursor++, 0xF5400000 | SHIFTL((((((o->xE + o->x8 - 1) - o->xE + 1) >> 1) + 7) >> 3), 9, 9), 0);
    WORDS(gfxCursor++, 0xF2000000 | SHIFTL(o->xE << 2, 12, 12) | SHIFTL(o->xF << 2, 0, 12),
          SHIFTL((o->xE + o->x8 - 1) << 2, 12, 12) | SHIFTL((o->xF + o->xA - 1) << 2, 0, 12));
    WORDS(gfxCursor++, 0x0400103F, (u32)&spriteVtxBuf[frameBufferIndex[0] * 16] + D_800F14F4 * 16);
    WORDS(gfxCursor++, 0xBF000000, 0x204);
    WORDS(gfxCursor++, 0xBF000000, 0x406);
    WORDS(gfxCursor++, 0xBA000C02, 0);
    WORDS(gfxCursor++, 0xE7000000, 0);
    WORDS(gfxCursor++, 0xBB000000, 0);
    WORDS(gfxCursor++, 0xB900031D, 0x504240); } while (0);
    do { D_800F14F4 += 4; } while (0);
}
