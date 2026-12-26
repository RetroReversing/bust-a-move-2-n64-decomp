extern s32 transitionGame;
s32 allocGameMemory(s32);
void initTextLines(s32, s32);

/* Sets the pending game transition, allocates a 0x70-byte menu object, initializes its text lines and returns it. */ s32 createTextMenu(s32 nextGame) {
    s32 menu;

    transitionGame = nextGame;
    menu = allocGameMemory(0x70);
    initTextLines(menu, nextGame);
    return menu;
}
