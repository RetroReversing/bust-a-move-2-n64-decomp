typedef struct { char pad0[0x1C]; s32 unk1C[4]; s32 unk2C; } Ctx;
typedef struct { s16 x, y; } Pos;
typedef struct { char pad0[0x28]; Pos pos; } Spr;
typedef struct { char pad0[0x28]; s16 unk28; char pad2A[0x1A]; Spr *unk44; Spr *unk48[16]; void *unk88; } Obj;
void func_80003D94(Spr *, Ctx *);
void func_80046558(Obj *, Ctx *);
void wrapAnimCounters(void *, s32, s32);
void func_80046B78(Obj *arg0, Ctx *arg1) {
    s32 i;
    Spr *o;
    s32 val;
    s32 idx;

    if (arg0->unk28 == 4) {
        for (i = 0; i < 16; i++) {
            Pos p;
            s16 x, y;
            x = arg0->unk48[i]->pos.x;
            o = arg0->unk48[i];
            y = o->pos.y;
            p.x = x;
            p.y = y;
            if (p.y < -0x1C) {
                func_80003D94(arg0->unk48[i], arg1);
            }
        }
    }
    func_80046558(arg0, arg1);
    idx = arg1->unk2C;
    val = arg1->unk1C[idx];
    func_80003D94(arg0->unk44, arg1);
    wrapAnimCounters(arg0->unk88, val, idx);
}
