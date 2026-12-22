#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void *allocSpriteSlot(void);
void initObjectWithSpritesAlt(void *, s32, s32);
void *func_800197F0(s32 arg0, s32 arg1) {
    void *p = allocSpriteSlot();
    initObjectWithSpritesAlt(p, arg0, arg1);
    return p;
}
