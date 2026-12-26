typedef struct { s16 x, y; } Pos;
typedef struct { s32 x, y; } Vec;
typedef struct { char pad0[0x20]; s16 x20, x22; } Spr;
typedef struct { s32 unk0, unk4; char pad8[0x10]; Spr *x18; char pad1C[0xC]; Pos pos; Pos scale; char pad30[0x10]; Vec fix; char pad48[8]; Pos dst; s16 x54, x56, x58, x5A; } Obj;
void advanceSpriteAnim(Obj *);
void setSpriteAnimFrame(Obj *, s32, void *);
s32 lookupSinTable(s32);
extern u8 D_80080110[];
static inline void set(Pos *p, s16 x, s16 y) { p->x = x; p->y = y; }
static inline void setv(Vec *p, s32 x, s32 y) { p->x = x; p->y = y; }
#define MOVE(o, dx, dy) { (o)->pos.x += (dx); (o)->pos.y += (dy); }
void func_80048080(Obj *o) {
    s32 px, py;
    s32 t = o->unk4; s32 f;
    switch (o->x58) {
    case 0:
        if (--o->x54 < 0) {
            { f = o->x56; o->x58 = 1; setSpriteAnimFrame(o, f, D_80080110); }
        }
        break;
    case 1:
        advanceSpriteAnim(o);
        { s32 *x = &px; s32 *y = &py; *x = o->pos.x; f = o->pos.y; *y = f; }
        setv(&o->fix, o->fix.x + (((o->dst.x - px) << 16) >> 6), o->fix.y + (((-0xB0 - f) << 16) >> 5));
        set(&o->pos, o->pos.x + (o->fix.x >> 16), o->pos.y + (o->fix.y >> 16));
        o->fix.x &= 0xFFFF;
        o->fix.y &= 0xFFFF;
        MOVE(o, 0, lookupSinTable(t << 8) / 4096);
        { s16 s; if (o->x5A + 0x80 <= 0x1000) s = o->x5A + 0x80; else s = 0x1000; o->x5A = s; o->scale.x = o->x5A; o->scale.y = o->x5A; o->x18->x20 = o->x5A; o->x18->x22 = o->x5A; }
        if (py < -0x9F) {
            o->x58 = 2;
        }
        break;
    case 2:
        advanceSpriteAnim(o);
        { s32 *x = &px; s32 *y = &py; *x = o->pos.x; f = o->pos.y; *y = f; }
        setv(&o->fix, o->fix.x + (((o->dst.x - px) << 16) >> 5), o->fix.y + (((o->dst.y - f) << 16) >> 6));
        set(&o->pos, o->pos.x + (o->fix.x >> 16), o->pos.y + (o->fix.y >> 16));
        o->fix.x &= 0xFFFF;
        o->fix.y &= 0xFFFF;
        { s16 s; if (o->x5A + 0x40 <= 0x1000) s = o->x5A + 0x40; else s = 0x1000; o->x5A = s; o->scale.x = o->x5A; o->scale.y = o->x5A; o->x18->x20 = o->x5A; o->x18->x22 = o->x5A; }
        MOVE(o, 0, lookupSinTable(t << 8) / 4096);
        break;
    }
}
