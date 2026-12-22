typedef struct { s16 x, y; } Pos;
typedef struct { s32 x, y, z; } Vec3;
static inline void set(Pos *p, s16 x, s16 y) { p->x = x; p->y = y; }
typedef struct { s32 unk0, unk4; char pad8[0x20]; Pos pos; char pad2C[0x1C]; s32 unk48, unk4C; s16 unk50, unk52; } Obj;
void advanceSpriteAnim(Obj *);
void normalizeVecToFixed(Vec3 *, Vec3 *);
#define ABS(x) ((x) < 0 ? -(x) : (x))

void func_80042124(Obj *arg0) {
    Vec3 d;
    Vec3 n;
    Pos p;
    s32 v;

    advanceSpriteAnim(arg0);
    set(&p, arg0->pos.x, arg0->pos.y);
    if (arg0->unk50 != p.x || arg0->unk52 != p.y) {
        d.x = arg0->unk50 - p.x;
        d.z = 0;
        d.y = arg0->unk52 - p.y;
        normalizeVecToFixed(&d, &n);
        v = (ABS(d.x << 12) < ABS(n.x + (n.x >> 1))) ? (d.x << 12) : (n.x + (n.x >> 1));
        v = ABS(v);
        arg0->unk48 += (d.x < 0) ? -v : v;
        v = (ABS(d.y << 12) < ABS(n.y + (n.y >> 1))) ? (d.y << 12) : (n.y + (n.y >> 1));
        v = ABS(v);
        arg0->unk4C += (d.y < 0) ? -v : v;
        arg0->pos.x += arg0->unk48 >> 12;
        arg0->pos.y += arg0->unk4C >> 12;
        arg0->unk48 &= 0xFFF;
        arg0->unk4C &= 0xFFF;
    } else {
        arg0->unk4C = 0;
        arg0->unk48 = 0;
    }
}
