s32 allocGameMemory(s32);
void initRandomSpriteActor(s32, s32);

s32 func_8004C210(s32 arg0) {
    s32 temp_v0;

    temp_v0 = allocGameMemory(0x44);
    initRandomSpriteActor(temp_v0, arg0);
    return temp_v0;
}
