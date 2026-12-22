#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))

extern s16 ballUpdateSuspended;
extern u8 D_8007CC20[];
extern u8 D_8007CC28[];
extern u8 D_8007CC30[];
extern u8 D_8007E118[];

s16 lookupEntryValue(void *a, s16 b);
s16 nextRandom(void);
void seedRandom(s16 a);

void func_80016FCC(void *arg0, void **arg1) {
    s32 s1;
    s32 off;
    s16 t;
    s16 ret;
    s16 v;
    void *o;
    void *tmp;

    if (ballUpdateSuspended != 0) {
        return;
    }
    s1 = 0;
    v = F(s16, F(void *, arg0, 0x44), 0x9C);
    if (v != 0) {
        s1 = v < 3;
    }
    F(s32, arg0, 0x4) += 1;
    if (F(s16, F(void *, arg0, 0x90), 0x34) == 0) {
        F(u16, arg0, 0x48) &= 0x20;
    }
    o = F(void *, arg0, 0x80);
    ((void (*)(void *, void *))F(void *, *(void **)o, 0x14))(o, arg1);
    o = F(void *, arg0, 0x90);
    ((void (*)(void *, void *))F(void *, *(void **)o, 0x14))(o, arg1);

    if (F(s16, F(void *, arg0, 0x84), 0x46) == 0 && F(s16, F(void *, arg0, 0x84), 0x44) != 0) {
        tmp = F(void *, arg0, 0x88);
        F(void *, arg0, 0x84) = tmp;
        F(u16, F(void *, F(void *, arg0, 0x74), 0x18), 0x14) = *(u16 *)(D_8007E118 + (F(s16, tmp, 0x60) - 1) * 4);
        F(u16, F(void *, F(void *, arg0, 0x74), 0x18), 0x16) = *(u16 *)(D_8007E118 + (F(s16, tmp, 0x60) - 1) * 4 + 2);
        F(u16, F(void *, arg0, 0x74), 0x50) = F(u16, tmp, 0x60) - 1;

        ret = lookupEntryValue(F(void *, arg0, 0x4C), F(s16, arg0, 0x4A));
        if (ret == 0) {
            seedRandom(F(s16, arg0, 0x78));
            v = nextRandom();
            F(s16, arg0, 0x78) = v;
            t = (s16)(((u16 *)((u8 *)arg0 + 0x52))[v % 8] - 1);
            if (t < 0) {
                t = (s16)(F(u16, F(void *, arg0, 0x84), 0x60) - 1);
            }
            off = t * 4;
        } else {
            off = (ret - 1) * 4;
        }
        F(void *, arg0, 0x88) = ((void *(*)(void *, void *, s32, void *))(*(void **)(D_8007CC30 + off + s1 * 56)))(
            F(void *, F(void *, arg0, 0x44), 0x14), F(void *, arg0, 0x70), s1, D_8007CC30);
        F(u16, arg0, 0x4A) += 1;
        F(s16, F(void *, arg0, 0x84), 0x28) = *(u16 *)(D_8007CC20 + F(s16, arg0, 0x6E) * 2) - 8;
        F(s16, F(void *, arg0, 0x84), 0x2A) = 0x48;
        F(s16, F(void *, arg0, 0x88), 0x28) = *(u16 *)(D_8007CC28 + F(s16, arg0, 0x6E) * 2) + 0x20;
        F(s16, F(void *, arg0, 0x88), 0x2A) = 0x58;
        ((void (*)(void *, void *))F(void *, *arg1, 8))(arg1, F(void *, arg0, 0x88));
    }
    if (F(s16, arg0, 0x50) == 0x180 && !(F(u16, arg0, 0x48) & 0x20)) {
        F(s16, F(void *, arg0, 0x68), 0x46) = 1;
        ((void (*)(void *, void *))F(void *, *arg1, 8))(arg1, F(void *, arg0, 0x68));
    }
}
