typedef struct { u8 pad[0x50]; s16 used; s16 q; } R;
extern R *spritePool; extern s32 spritePoolCount;
void startBallFlight(R *, s32, void *, s16);
R *allocBall(s32 a, void *b, s16 c) {
    R *p = spritePool; s32 i;
    for (i = 0; i < spritePoolCount; i++, p++) if (p->used < 0) break;
    if (i < spritePoolCount) { startBallFlight(p, a, b, c); return p; }
    return 0;
}
