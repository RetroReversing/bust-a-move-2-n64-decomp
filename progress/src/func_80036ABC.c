typedef struct Sprite {
    u8 pad0[0x1C];
    s32 unk1C;
    u8 pad20[0x14];
    s16 unk34;
    u8 pad36[0xE];
    struct Sprite *unk44;
    s16 unk48;
    s16 unk4A;
} Sprite;
s32 setSpriteAnimFrame();
extern s32 D_8007EA08[];
extern s16 D_8007EA54[];
extern s32 *D_8007EA38[];
extern s32 D_8007EA30[];

void func_80036ABC(Sprite *sprite, s32 state) {
    s32 index;

    if (state == 10) {
        setSpriteAnimFrame(sprite, 0, D_8007EA08);
    } else {
        index = D_8007EA54[state];
        setSpriteAnimFrame(sprite, index, D_8007EA38[index]);
    }
    sprite->unk4A = state;
    if (sprite->unk44->unk34 == 0) {
        sprite->unk44->unk1C = sprite->unk1C;
        setSpriteAnimFrame(sprite->unk44, 13, D_8007EA30);
    }
}
