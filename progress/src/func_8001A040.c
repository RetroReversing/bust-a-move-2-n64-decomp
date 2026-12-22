#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void *allocSpriteSlot(void);
void initObjectWithSpritesAlt6(void *, s32, s32);
void *func_8001A040(s32 arg0, s32 arg1) {
    void *p = allocSpriteSlot();
    initObjectWithSpritesAlt6(p, arg0, arg1);
    return p;
}
