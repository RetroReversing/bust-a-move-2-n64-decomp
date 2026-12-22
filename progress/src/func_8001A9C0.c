s32 allocSpriteSlot();
s32 initAnimatedSprite(s32, s32, s32);

s32 func_8001A9C0(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = allocSpriteSlot();
    initAnimatedSprite(temp_v0, arg0, arg1);
    return temp_v0;
}
