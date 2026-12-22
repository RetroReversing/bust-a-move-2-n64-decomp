void *allocSpriteSlot();
void initObjectWithSpritesAlt8(void *, s32, s32);

void *func_8001A500(s32 arg0, s32 arg1) {
    void *p = allocSpriteSlot();
    initObjectWithSpritesAlt8(p, arg0, arg1);
    return p;
}
