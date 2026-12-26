typedef struct Sprite {
    u8 pad0[0x1C];
    s16 unk1C;
    u8 pad1E[0x16];
    s16 unk34;
    u8 pad36[0xE];
    struct Sprite *unk44;
    s16 unk48;
    s16 unk4A;
} Sprite;
s32 nextRandom(void);
void advanceSpriteAnim(Sprite *, Sprite *);
void setSpriteAnimFrame(Sprite *, s16, s32);

void func_80036994(Sprite *sprite, Sprite *game) {
    if (game->unk1C == 0) {
        advanceSpriteAnim(sprite, game);
        if (sprite->unk34 == 0 && sprite->unk4A == 1) {
            setSpriteAnimFrame(sprite, nextRandom() % 6 + 7, 0);
        }
        advanceSpriteAnim(sprite->unk44, game);
    }
}
