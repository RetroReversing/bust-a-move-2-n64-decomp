void *initSpriteObjectAndSpriteKind5(void *arg0, s32 arg1, s32 arg2);
void *allocSpriteSlot();

void *func_8001A170(s32 arg0, s32 arg1) {
    void *p = allocSpriteSlot();
    initSpriteObjectAndSpriteKind5(p, arg0, arg1);
    return p;
}
