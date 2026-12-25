/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void setSpriteAnimFrame(void *, s32, void *); /* matched callee */
void initObjectState(void *); /* matched callee */
void resetIconState(void *); /* matched callee */
s32 createResultScreen(s32, s16); /* matched callee */
s32 createHudSprites(s32); /* matched callee */
s32 createTextObject(s16, s16, s16, s32); /* matched callee */
s32 createNumberObj(s16, s16, s16, s32, s32); /* matched callee */
s32 createTextObj(s16, s16, s16, s32, s32); /* matched callee */
s32 createPositionedSprite(s16, s16, s16, s32, s32); /* matched callee */
s32 createIndexedIconObj(s16, s16, s16, s32, s32); /* matched callee */
s32 createIndexedSpriteObj(s16, s16, s16, s32, s32); /* matched callee */
s32 createSpriteChild(s32); /* matched callee */
s32 createSpriteFromDesc(s32); /* matched callee */
s32 createDescSprite(s32); /* matched callee */
s32 updateSpriteStreamLoad(void *, void *); /* matched callee */
s32 createTileMap(s32, s16, s16, s16); /* matched callee */
s32 allocSpriteStreamObject(s32); /* matched callee */
s32 resolveStreamTable(void *); /* matched callee */
s32 createSpriteObjectRow(s32, void *, M2C_UNK);            /* extern */
M2C_UNK releaseHandleStub(s32);                         /* extern */
s32 noopReturnStub();                           /* extern */
extern M2C_UNK D_80000750;
extern M2C_UNK D_80000760;
extern M2C_UNK D_8000077C;
extern M2C_UNK D_8000079C;
extern M2C_UNK D_800007A8;
extern M2C_UNK D_800007BC;
extern M2C_UNK D_800007E4;
extern M2C_UNK D_800007E8;
extern M2C_UNK D_800007EC;
extern M2C_UNK D_800007F0;
extern M2C_UNK D_800007F8;
extern M2C_UNK textBestContinueGameOver;
extern M2C_UNK textContinueGameOverCancel;
extern M2C_UNK D_80000814;
extern M2C_UNK D_80000820;
extern M2C_UNK D_80000828;
extern M2C_UNK D_80000834;
extern M2C_UNK D_80000844;
extern M2C_UNK D_80000850;
extern u16 D_8007BA9E;
extern u16 D_8007BAA2;
extern M2C_UNK D_8007C9C8;
extern s32 D_800B1660;
extern s32 D_800B1664;
extern s32 D_800B1668;
extern u16 D_800EE24A;
extern s32 D_800EF348;
extern M2C_UNK D_800F2FA8;
extern M2C_UNK D_800F3470;

void initBonusResultScreen(void *arg0, void *arg1) {
    s16 sp18[5];
    s8 sp22;
    s8 sp23;
    s16 sp24;
    s16 sp26;
    s16 sp28;
    s16 sp2A;
    s16 sp2C;
    s16 var_s1;
    s16 var_s1_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s8 var_s2_3;
    void *var_s1_3;
    void *var_s2;
    void *var_s2_2;

    initObjectState(arg0);
    M2C_FIELD(arg1, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x94);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_8007C9C8;
    M2C_FIELD(arg0, s32 *, 0x40) = createTileMap((s32) &D_800F2FA8, 0, 0, 7);
loop_1:
    if (updateSpriteStreamLoad((void *) M2C_FIELD(arg0, s32 *, 0x40), &D_800F2FA8) != 0) {
        releaseHandleStub(D_800EF348);
        goto loop_1;
    }
    D_800B1660 = (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), s16 *, 0x82);
    D_800B1664 = createTextObject(-0x34, 0x20, 0, (s32) &D_80000750);
    temp_v0 = createTextObject(-0x68, 0x5C, 0, (s32) &D_80000760);
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x40), s16 *, 0x14) = 0;
    D_800B1668 = temp_v0;
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x40), u16 *, 0x16) = (u16) D_8007BAA2;
    D_800EE24A = D_8007BA9E;
    M2C_FIELD(arg0, s32 *, 0x144) = createTextObj(-0x7E, 0x37, 0, (s32) &D_8000077C, 4);
    M2C_FIELD(arg0, s32 *, 0x148) = createTextObj(-0x2A, 0x49, 0, (s32) &D_8000079C, 4);
    M2C_FIELD(arg0, s32 *, 0x150) = createTextObj(-0x3A, 0x37, 0, (s32) &D_800007A8, 4);
    M2C_FIELD(arg0, s32 *, 0x14C) = createTextObj(-0x90, 0x49, 0, (s32) &D_800007BC, 4);
    M2C_FIELD(arg0, s32 *, 0x114) = createTextObj(0x28, -0x23, 0, (s32) &D_800007E4, 4);
    M2C_FIELD(arg0, s32 *, 0x118) = createTextObj(0x28, -0x13, 0, (s32) &D_800007E8, 4);
    M2C_FIELD(arg0, s32 *, 0x11C) = createTextObj(0x28, -3, 0, (s32) &D_800007EC, 4);
    M2C_FIELD(arg0, s32 *, 0x108) = createPositionedSprite(-0x23, -0x23, 0, 0, 4);
    M2C_FIELD(arg0, s32 *, 0x10C) = createPositionedSprite(-0x23, -0x13, 0, 0, 4);
    M2C_FIELD(arg0, s32 *, 0x110) = createPositionedSprite(-0x23, -3, 0, 0, 4);
    M2C_FIELD(arg0, s32 *, 0x104) = createTextObj(-0x1E, -0x41, 0, (s32) &D_800007F0, 1);
    M2C_FIELD(arg0, s32 *, 0xF8) = createTextObj(-0x4B, -0x23, 0, (s32) &D_800007E4, 2);
    M2C_FIELD(arg0, s32 *, 0xFC) = createTextObj(-0x4B, -0x13, 0, (s32) &D_800007E8, 2);
    M2C_FIELD(arg0, s32 *, 0x100) = createTextObj(-0x4B, -3, 0, (s32) &D_800007EC, 2);
    M2C_FIELD(arg0, s32 *, 0x44) = createTextObj(-0x82, -0x6E, 0, (s32) &D_800007F8, 2);
    M2C_FIELD(arg0, s32 *, 0x54) = createPositionedSprite(-0x3C, -0x6E, 0, 0, 4);
    M2C_FIELD(arg0, s32 *, 0xEC) = createPositionedSprite(0x8C, -0x6E, 0, 0, 4);
    M2C_FIELD(arg0, s32 *, 0x48) = createTextObj(0x36, -0x6E, 0, (s32) &textBestContinueGameOver, 1);
    M2C_FIELD(arg0, s32 *, 0x4C) = createNumberObj(0x6E, -0x6E, 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x50) = createNumberObj(0x50, -0x6E, 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x64) = createIndexedIconObj(-0x40, -8, 0, (s32) &textContinueGameOverCancel, 3);
    M2C_FIELD(arg0, s32 *, 0x60) = createIndexedSpriteObj(-0x10, 0x20, 0, 0xA, 0);
    M2C_FIELD(arg0, s32 *, 0x154) = createTextObj(0x28, -8, 0, (s32) &D_80000814, 2);
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s16 *, 0x120) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = createResultScreen((s32) arg1, 1);
    M2C_FIELD(arg0, s32 *, 0x38) = createHudSprites((s32) arg0);
    sp18[0] = 0xFFE0;
    sp18[1] = 0x60;
    sp18[2] = 0x40;
    sp18[3] = 0x18;
    if (noopReturnStub() != 1) {
        noopReturnStub(sp18);
    }
    sp18[4] = 0xC;
    sp22 = 0x80;
    sp24 = 0x80;
    sp23 = 0;
    sp26 = 0x1E2;
    sp28 = 0;
    sp2A = 0;
    sp2C = 1;
    M2C_FIELD(arg0, s32 *, 0x74) = createSpriteFromDesc((s32) sp18);
    sp18[0] = 0xFFF8;
    sp18[1] = 0xFF9C;
    sp18[2] = 0x10;
    sp18[3] = 0x10;
    if (noopReturnStub() != 1) {
        noopReturnStub(sp18);
    }
    sp18[4] = 9;
    sp22 = 0xD0;
    sp23 = 0xB0;
    sp24 = 0;
    sp26 = 0x1E0;
    sp28 = 0;
    sp2A = 0;
    sp2C = 0;
    var_s0 = 0;
    var_s2 = arg0;
    var_s1 = -0x50;
    M2C_FIELD(arg0, s32 *, 0x78) = createSpriteFromDesc((s32) sp18);
    do {
        sp18[0] = var_s1;
        sp18[1] = 0xFFA6;
        sp18[2] = 0x20;
        sp18[3] = 0x20;
        if (noopReturnStub() != 1) {
            noopReturnStub(sp18);
        }
        sp18[4] = 7;
        sp22 = var_s0 << 5;
        sp23 = 0x70;
        sp24 = 0x50;
        sp26 = 0x1F8;
        sp28 = 0;
        sp2A = 0;
        sp2C = 0;
        M2C_FIELD(var_s2, s32 *, 0x7C) = createSpriteFromDesc((s32) sp18);
        var_s2 += 4;
        var_s0 += 1;
        var_s1 += 0x28;
    } while (var_s0 < 4);
    var_s0_2 = 0;
    var_s2_2 = arg0;
    var_s1_2 = -0x50;
    do {
        sp18[0] = var_s1_2;
        sp18[1] = 0xFFCE;
        sp18[2] = 0x20;
        sp18[3] = 0x20;
        if (noopReturnStub() != 1) {
            noopReturnStub(sp18);
        }
        sp18[4] = 7;
        sp22 = var_s0_2 << 5;
        sp23 = 0x90;
        sp24 = 0x60;
        sp26 = 0x1F8;
        sp28 = 0;
        sp2A = 0;
        sp2C = 0;
        M2C_FIELD(var_s2_2, s32 *, 0x8C) = createSpriteFromDesc((s32) sp18);
        var_s2_2 += 4;
        var_s0_2 += 1;
        var_s1_2 += 0x28;
    } while (var_s0_2 < 4);
    sp18[0] = 0;
    sp18[1] = 0x30;
    sp18[2] = 0xC0;
    sp18[3] = 0x30;
    if (noopReturnStub() != 1) {
        noopReturnStub(sp18);
    }
    sp23 = 0xD0;
    sp24 = 0xB0;
    sp18[4] = 7;
    sp22 = 0;
    sp26 = 0x1F8;
    sp28 = 0x60;
    sp2A = 0x18;
    sp2C = 0;
    temp_v0_2 = createDescSprite((s32) sp18);
    M2C_FIELD(arg0, s32 *, 0x9C) = temp_v0_2;
    M2C_FIELD(temp_v0_2, s16 *, 0x20) = 0;
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x9C), s16 *, 0x22) = 0;
    sp18[1] = 0x14;
    sp18[0] = 0;
    sp18[2] = 0x60;
    sp18[3] = 0x10;
    if (noopReturnStub() != 1) {
        noopReturnStub(sp18);
    }
    sp22 = 0x50;
    sp23 = 0x28;
    sp24 = 0xA0;
    sp28 = 0x44;
    sp18[4] = 7;
    sp26 = 0x1F8;
    sp2A = 0xE;
    sp2C = 0;
    var_s0_3 = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = createDescSprite((s32) sp18);
    var_s1_3 = arg0;
    var_s2_3 = -0x50;
    do {
        sp18[0] = 0;
        sp18[1] = 0x14;
        sp18[2] = 0x10;
        sp18[3] = 0x10;
        if (noopReturnStub() != 1) {
            noopReturnStub(sp18);
        }
        sp28 = -0x32;
        sp18[4] = 7;
        sp22 = var_s2_3;
        sp23 = 0x28;
        sp24 = 0xA0;
        sp26 = 0x1F8;
        sp2A = 0xE;
        sp2C = 0;
        var_s2_3 += 0x10;
        M2C_FIELD(var_s1_3, s32 *, 0xA4) = createDescSprite((s32) sp18);
        var_s0_3 += 1;
        var_s1_3 += 4;
    } while (var_s0_3 < 2);
    M2C_FIELD(arg0, s32 *, 0xE4) = allocSpriteStreamObject((s32) &D_800F3470);
loop_24:
    if (resolveStreamTable((void *) M2C_FIELD(arg0, s32 *, 0xE4)) != 0) {
        releaseHandleStub(D_800EF348);
        goto loop_24;
    }
    M2C_FIELD(arg0, s32 *, 0xE8) = createSpriteObjectRow(M2C_FIELD(arg0, s32 *, 0xE4), arg1, 1);
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x28), u16 *, 0x1AE) = (u16) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), u16 *, 0x854);
    M2C_FIELD(arg0, s16 *, 0xDA) = 0;
    M2C_FIELD(arg0, s16 *, 0xD8) = 0;
    M2C_FIELD(arg0, s16 *, 0xD6) = 0;
    M2C_FIELD(arg0, s16 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = createNumberObj(-0x10, 0x68, 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 0xE0) = createNumberObj(0x10, 0x68, 0, 0, 0);
    M2C_FIELD(arg1, s32 *, 0xA4) = 0;
    M2C_FIELD(arg1, s32 *, 0xA0) = 0;
    temp_v0_3 = createSpriteChild(M2C_FIELD(arg1, s32 *, 0x848));
    M2C_FIELD(arg0, s32 *, 0x124) = temp_v0_3;
    setSpriteAnimFrame((void *) temp_v0_3, 4, NULL);
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x124), s16 *, 0x28) = -0x3D;
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x124), s16 *, 0x2A) = -0x60;
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x124), M2C_UNK **, 0x18), s16 *, 0x28) = 0;
    temp_v0_4 = createSpriteChild(M2C_FIELD(arg1, s32 *, 0x848));
    M2C_FIELD(arg0, s32 *, 0x128) = temp_v0_4;
    setSpriteAnimFrame((void *) temp_v0_4, 5, NULL);
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x128), s16 *, 0x28) = -0x39;
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x128), s16 *, 0x2A) = -0x60;
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x128), M2C_UNK **, 0x18), s16 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x12C) = createTextObject(-0x28, -0x50, 0, (s32) &D_80000820);
    M2C_FIELD(arg0, s32 *, 0x130) = createTextObject(-0x28, -0x40, 0, (s32) &D_80000828);
    M2C_FIELD(arg0, s32 *, 0x138) = createTextObject(-0x28, -0x30, 0, (s32) &D_80000834);
    M2C_FIELD(arg0, s32 *, 0x13C) = createTextObject(-0x28, -0x20, 0, (s32) &D_80000844);
    M2C_FIELD(arg0, s16 *, 0x134) = 0;
    M2C_FIELD(arg0, u16 *, 0xF2) = (u16) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), u16 *, 0xAE);
    M2C_FIELD(arg0, s32 *, 0x140) = createIndexedIconObj(-0x78, -0x51, 0, (s32) &D_80000850, 4);
    resetIconState(arg0);
}
