extern void *func_800192C4(void);
extern void initSpriteObjectAndSpriteKind2(void *, s32, s32);

void *func_80019DE0(s32 arg0, s32 arg1) {
    void *p = func_800192C4();
    initSpriteObjectAndSpriteKind2(p, arg0, arg1);
    return p;
}
