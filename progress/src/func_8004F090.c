typedef struct Obj { u8 pad0[0x40]; struct Obj *child[14]; } Obj;
void drawSpriteRecords(Obj *, s32);
void func_8004F090(Obj *arg0, s32 arg1) {
    s32 i;

    drawSpriteRecords(arg0, arg1);
    for (i = 0; i < 14; i++) {
        drawSpriteRecords(arg0->child[i], arg1);
    }
}
