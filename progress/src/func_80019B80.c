#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
void *allocSpriteSlot(void);
void initSpriteObjectAndSpriteKind8(void *, s32, s32);
void *func_80019B80(s32 arg0, s32 arg1) {
    void *p = allocSpriteSlot();
    initSpriteObjectAndSpriteKind8(p, arg0, arg1);
    return p;
}
