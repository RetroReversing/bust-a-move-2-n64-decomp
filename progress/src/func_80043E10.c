s32 setSpriteAnimFrame();
extern s16 ballRestAnimFrame[];

void func_80043E10(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        setSpriteAnimFrame(arg0, ballRestAnimFrame[arg1], 0);
    }
}
