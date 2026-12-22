typedef struct Spr Spr;
typedef struct { u8 p0[8]; void (*f8)(); } SprVT;
struct Spr {
    SprVT *vt;
    s32 x4;
    s16 x8, xA;
    u16 xC, xE;
    s16 x10;
    u8 x12, x13;
    s16 x14, x16;
    u8 p18[4];
    s16 x1C, x1E;
    s16 x20, x22;
    s32 x24;
};
typedef struct { s32 p; s16 x, y; } Key;
typedef struct { u8 p0[8]; Key k[1]; } Frames;
typedef struct { u8 p0[4]; Frames *x4; } Anim;
typedef struct { u8 c0, c1, dx, dy; u16 tex; u16 flags; s16 z; u16 pA; s16 sx, sy; } RecA;
typedef struct { u8 c0, c1, dx, dy; u16 tex; u16 flags; u16 w, h; s16 z; u16 pE; s16 sx, sy; } RecB;
typedef struct { s16 x, y; } Vec2;
typedef struct { u8 p0[0x1C]; s32 x1C[4]; s32 x2C; } Ctx;
typedef struct {
    u8 p0[0x18];
    Spr *x18;
    s32 x1C;
    Anim *x20;
    s32 *x24;
    s16 x28, x2A, x2C, x2E, x30;
} Obj;

int abs(int);
void drawSpriteRecords(Obj *o, Ctx *c) {
    Vec2 base;
    s32 *list;
    s32 scx;
    s32 scy;
    s32 gfx;
    s32 idx;
    s32 flags;
    s32 n;
    u8 *p;
    s32 w;
    s16 x;
    s16 y;
    s32 sx;
    s32 sy;
    s32 dx;
s32 __repair_phase_dx;
    s32 dy;
s32 __repair_phase_dy;
    
s32 __repair_phase_vx;
    s32 vy;
    s32 ax, ay;

    idx = c->x2C;
    gfx = c->x1C[idx];
    if (o->x18 == NULL) {
        return;
    }
    if (o->x24 != NULL) {
    {
        Anim *an = o->x20;
        base.x = an->x4->k[o->x30].x;
        base.y = an->x4->k[o->x30].y;
    }
    flags = o->x18->x4;
    list = o->x24;
    p = (u8 *)(list + 1);
    if (flags < 0) {
        return;
    }
    n = list[0];
    for (; n > 0; n--) {
        sx = o->x2C;
        sy = o->x2E;
        if (((RecA *)p)->flags & 0xF000) {
            s32 attr_a1;
            RecA *r = (RecA *)p;
            o->x18->x12 = r->c0;
            w = (r->flags >> 9) & 0x78;
            o->x18->x13 = r->c1;
            o->x18->xC = w;
            o->x18->xE = w;
            o->x18->x24 = r->z;
            o->x18->x14 = (r->tex & 0x3F) << 4;
            o->x18->x16 = (r->tex >> 6) & 0x1FF;
            o->x18->x10 = r->flags & 0x1FF;
            o->x18->x1C = 0;
            o->x18->x1E = 0;
            attr_a1 = (r->flags << 17) & 0x3000000;
            dx = r->sx;
            ax = abs(dx);
            sx *= ax;
            vy = r->sy;
            ay = vy;
            if (ay < 0) {
                ay = -ay;
            }
            sy *= ay;
            attr_a1 |= (r->flags & 0x60) << 23;
            attr_a1 |= flags & 0xC00000;
            sx >>= 12;
            sy >>= 12;
            if (dx < 0) {
                attr_a1 ^= 0x800000;
            }
            if (vy < 0) {
                attr_a1 ^= 0x400000;
            }
            dx = r->dx;
            dy = r->dy;
            x = base.x + (o->x28 + dx);
            y = base.y + (o->x2A + dy);
            if (flags & 0x800000) {
                x += (0x80 - dx) * 2 - w;
            }
            if (flags & 0x400000) {
                y += (0x80 - dy) * 2 - w;
            }
            if (attr_a1 & 0xC00000) {
                sx = sx * 995 / 1000;
                sy = sy * 995 / 1000;
            }
            o->x18->x20 = sx;
            o->x18->x22 = sy;
            p += sizeof(RecA);
            o->x18->x4 = attr_a1;
        } else {
            s32 attr_a2;
            RecB *r = (RecB *)p;
            o->x18->x12 = r->c0;
            o->x18->x13 = r->c1;
            o->x18->xC = r->w;
            o->x18->xE = r->h;
            o->x18->x24 = r->z;
            o->x18->x14 = (r->tex & 0x3F) << 4;
            o->x18->x16 = (r->tex >> 6) & 0x1FF;
            o->x18->x10 = r->flags & 0x1FF;
            o->x18->x1C = 0;
            o->x18->x1E = 0;
            attr_a2 = (r->flags << 17) & 0x3000000;
            __repair_phase_vx = r->sx;
            ax = abs(__repair_phase_vx);
            sx *= ax;
            vy = r->sy;
            ay = vy;
            if (ay < 0) {
                ay = -ay;
            }
            sy *= ay;
            attr_a2 |= (r->flags & 0x60) << 23;
            attr_a2 |= flags & 0xC00000;
            sx >>= 12;
            sy >>= 12;
            if (__repair_phase_vx < 0) {
                attr_a2 ^= 0x800000;
            }
            if (vy < 0) {
                attr_a2 ^= 0x400000;
            }
            __repair_phase_dx = r->dx;
            __repair_phase_dy = r->dy;
            x = base.x + (o->x28 + __repair_phase_dx);
            y = base.y + (o->x2A + __repair_phase_dy);
            if (flags & 0x800000) {
                x += (0x80 - __repair_phase_dx) * 2 - r->w;
            }
            if (flags & 0x400000) {
                y += (0x80 - __repair_phase_dy) * 2 - r->h;
            }
            if (attr_a2 & 0xC00000) {
                sx = sx * 995 / 1000;
                sy = sy * 995 / 1000;
            }
            o->x18->x20 = sx;
            o->x18->x22 = sy;
            p += sizeof(RecB);
            o->x18->x4 = attr_a2;
        }
        o->x18->x8 = x;
        o->x18->xA = y;
        o->x18->vt->f8(o->x18, gfx, idx);
    }
    o->x18->x4 = flags;
    } else {
        o->x18->x8 += o->x28;
        o->x18->xA += o->x2A;
        o->x18->vt->f8(o->x18, gfx);
        o->x18->x8 -= o->x28;
        o->x18->xA -= o->x2A;
    }
}
