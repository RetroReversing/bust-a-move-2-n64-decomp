extern s32 transitionGame;
s32 allocGameMemory(s32);
void initTextLines(s32, s32);

s32 func_8003D0A0(s32 game) {
    s32 lines;

    transitionGame = game;
    lines = allocGameMemory(0x70);
    initTextLines(lines, game);
    return lines;
}
