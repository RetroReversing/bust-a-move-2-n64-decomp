typedef struct { s16 x, y; } Pos;
typedef struct { s32 unk0, unk4; } Spr;
static inline void set(Pos *p, s16 x, s16 y) { p->x = x; p->y = y; }
static inline s16 neg(s16 v) { return ~v + 1; }

typedef struct { s16 unk0, unk2, unk4; } Loop;
typedef struct { s32 unk0, unk4; char pad8[0x10]; Spr *unk18; void *unk1C; char pad20[8]; Pos pos; char pad2C[8]; s16 unk34; char pad36[0xA]; s16 unk40, unk42; } Obj;
void advanceSpriteAnim(Obj *);
void setSpriteAnimFrame(Obj *, s32, Loop *);
s32 nextRandom(void);
extern Loop D_800812B0[];
void func_800508A8(Obj *arg0) {
    Pos p;
    s32 r;

    advanceSpriteAnim(arg0);
    if (arg0->unk34 == 0) {
        r = nextRandom() % 50;
        arg0->unk42 = r == 17 ? 2 : r & 1;
        setSpriteAnimFrame(arg0, arg0->unk42 + 1, &D_800812B0[arg0->unk42]);
    } else if (arg0->unk42 == 0 && (arg0->unk4 & 1)) {
        set(&arg0->pos, arg0->pos.x + (arg0->unk40), arg0->pos.y + (0));
        set(&p, arg0->pos.x, arg0->pos.y);
        if (p.x < -0x118) {
            s16 d = arg0->unk40;
            p.x = -0x230 - p.x;
            arg0->unk40 = neg(d);
            arg0->unk18->unk4 = 0x800000;
        } else if (p.x >= 0x19) {
            s16 d = arg0->unk40;
            p.x = 0x30 - p.x;
            arg0->unk40 = neg(d);
            arg0->unk18->unk4 = 0;
        }
        set(&arg0->pos, p.x, p.y);
    }
}
