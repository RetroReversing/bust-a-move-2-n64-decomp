void *allocSpriteSlot();
void initObjectWithSpritesAlt5(void *, s32, s32);

void *func_80019F10(s32 arg0, s32 arg1) {
    void *p = allocSpriteSlot();
    initObjectWithSpritesAlt5(p, arg0, arg1);
    return p;
}
