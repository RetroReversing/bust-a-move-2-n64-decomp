typedef struct {
    s16 x;
    s16 y;
} Vec2;

typedef struct {
    u8 pad0[4];
    s32 x4;
} G18;

typedef struct S44 {
    u8 pad0[0x28];
    s16 x28;
    s16 x2A;
} S44;

typedef struct {
    u8 pad0[4];
    s32 flags;
    u8 pad8[0x10];
    G18 *x18;
    u8 pad1C[0xC];
    s16 x28;
    s16 x2A;
    u8 pad2C[4];
    s16 x30;
    u8 pad32[2];
    s16 x34;
    u8 pad36[0xE];
    S44 *x44;
    u8 pad48[4];
    s16 x4C;
    s16 x4E;
    s16 x50;
} O;

extern s16 ballUpdateSuspended;
extern u8 D_8007EAD8[];
void advanceSpriteAnim(void *, void *);
void setSpriteAnimFrame(O *, s32, void *);
void setObjState(O *, s32);

static inline void move(O *o, s16 dx, s16 dy) {
    o->x28 += dx;
    o->x2A += dy;
}

static inline void getpos(S44 *s, Vec2 *v) {
    v->x = s->x28;
    v->y = s->x2A;
}
static inline void setpos(O *o, s16 x, s16 y) {
    o->x28 = x;
    o->x2A = y;
}
static inline void mv50(O *o, s16 dy) {
    o->x28 += o->x50;
    o->x2A += dy;
}
static inline void walk(O *o) {
    mv50(o, 0);
    o->x4E += o->x50;
}

void func_80036DB4(O *o, void *arg1) {
    s32 flags;

    if (ballUpdateSuspended != 0) {
        return;
    }
    advanceSpriteAnim(o, arg1);
    flags = o->flags;
    switch (o->x4C) {
    case 1:
    case 8:
        switch (o->x34) {
        case 2:
            if (o->x30 >= 0x20) {
                goto reset;
            }
        case 4:
            if (o->x34 != 4) {
                return;
            }
            if (o->x30 < 0x22) {
                goto skip;
            }
        default:
        reset:
            o->x34 = 0;
            setObjState(o, o->x4C);
        }
    skip:
        if (o->x34 != 4) {
            return;
        }
    case 3:
        if (!(flags & 1)) {
            return;
        }
        walk(o);
        if ((o->x4E < 0 ? -o->x4E : o->x4E) > 0x28) {
            o->x50 = ~o->x50 + 1;
        } else {
            return;
        }
        if (o->x50 < 0) {
            o->x18->x4 = 0x40;
        } else {
            o->x18->x4 = 0x800040;
        }
        break;
    case 4:
        walk(o);
        if ((o->x4E < 0 ? -o->x4E : o->x4E) > 0x28) {
            o->x50 = ~o->x50 + 1;
        } else {
            return;
        }
        if (o->x50 < 0) {
            o->x18->x4 = 0x40;
        } else {
            o->x18->x4 = 0x800040;
        }
        setSpriteAnimFrame(o, 5, 0);
        break;
    case 0x63:
        advanceSpriteAnim(o->x44, arg1);
        if (flags & 1) {
            mv50(o, 0);
        }
        if (o->x34 == 0) {
            setSpriteAnimFrame(o, 9, D_8007EAD8);
            {
                S44 *s;
                s16 x;
                s16 y;
                Vec2 v;
                s = o->x44;
                x = s->x28;
                y = s->x2A;
                o->x4C = -1;
                v.x = x;
                v.y = y;
                o->x28 = x;
                o->x2A = y;
            }
        }
        break;
    }
}
