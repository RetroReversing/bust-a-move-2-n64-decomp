#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct Thing183C8 Thing183C8;

typedef struct {
    void *f0;
    void *f4;
    void (*f8)(Thing183C8 *, void *);
    void *fC[6];
    void (*f24)(Thing183C8 *, void *, Thing183C8 *);
} Vt183C8;

typedef struct {
    u8 pad0[0xA0];
    s32 uA0[1];
} Res183C8;

struct Thing183C8 {
    Vt183C8 *vt;
    u8 pad4[0x14];
    Res183C8 *u18;
};

typedef struct {
    u8 pad0[0x48];
    u16 u48;
    u8 pad4A[0x30];
    s16 u7A;
} Board183C8;

typedef struct {
    Vt183C8 *vt;
    u8 pad4[0x1C];
    Board183C8 *u20;
} Owner183C8;

typedef struct {
    u8 pad0[0x4];
    s32 u4;
    u8 pad8[0x20];
    s16 u28;
} Spr183C8;

typedef struct {
    u8 pad0[0x18];
    Spr183C8 *u18;
    u8 pad1C[0xC];
    s16 u28;
    s16 u2A;
    u8 pad2C[0x18];
    s32 u44;
    s32 u48;
} Fx183C8;

typedef struct {
    u8 pad0[0x28];
    s16 u28;
    s16 u2A;
} Pop183C8;

typedef struct {
    u8 pad0[0x4];
    s32 u4;
    u8 pad8[0x10];
    Spr183C8 *u18;
    s32 u1C;
    u8 pad20[0x8];
    s16 u28;
    s16 u2A;
    u8 pad2C[0x8];
    s16 u34;
    u8 pad36[0xA];
    s16 u40;
    s16 u42;
    s16 u44;
    s16 u46;
    s32 u48;
    s32 u4C;
    u8 pad50[0x18];
    s32 u68;
    u8 pad6C[0x8];
    Pop183C8 *u74;
    Fx183C8 *u78;
    Owner183C8 *u7C;
    u8 pad80[0x8];
    s16 u88;
} Ball183C8;

extern s16 ballUpdatesPaused;
void advanceSpriteAnim(void);
void settleBallOnBoard(Ball183C8 *arg0, Thing183C8 *arg1);
s32 stepFallingBall(Ball183C8 *arg0, Thing183C8 *arg1);
void resetBallLinkState(Pop183C8 *arg0);
void resetBallFx(Fx183C8 *arg0);
void clearBallLinks(Ball183C8 *arg0);
void setBallAnimFrame(Fx183C8 *arg0, s32 arg1);

/* Per-frame ball update: advances the flight or fall, settles the ball when it lands, and frees it once it is popped or leaves the screen. */ void updateBall(Ball183C8 *b, Thing183C8 *arg1) {
    s32 step;
    s16 speedX;

    if (ballUpdatesPaused != 0) {
        return;
    }
    advanceSpriteAnim();
    if (b->u44 != 0) {
        if (b->u46 == 1) {
            if (!(b->u7C->u20->u48 & 0x20)) {
                step = 0;
                b->u4--;
                speedX = b->u40;
                for (; step < 5; step++) {
                    if (speedX == b->u40) {
                        b->u48 += speedX;
                    }
                    b->u4C += b->u42;
                    b->u28 += b->u48 >> 12;
                    b->u48 &= 0xFFF;
                    b->u2A += b->u4C >> 12;
                    b->u4C &= 0xFFF;
                    b->u7C->vt->f24((Thing183C8 *)b->u7C, b, arg1);
                    b->u4++;
                    if (b->u46 != 1) {
                        break;
                    }
                }
                while (step < 5) {
                    b->u4++;
                    step++;
                }
            } else {
                b->u18->u4 |= 0x80000000;
            }
        }
        if (b->u44 != 0 && (b->u46 == 2 || b->u46 == 3)) {
            for (step = 0; step < 3; step++) {
                if (!(b->u46 == 2 || b->u46 == 3)) {
                    break;
                }
                settleBallOnBoard(b, arg1);
            }
        }
    }
    if (b->u68 & 1) {
        if (stepFallingBall(b, arg1) == 0) {
            return;
        }
        goto destroy;
    } else if (b->u68 & 0x1000) {
        if (b->u34 == 0) {
            goto destroy;
        }
        return;
    } else if (b->u68 & 0x10) {
        if (b->u34 == 0) {
            arg1->u18->uA0[b->u7C->u20->u7A] += 10;
            b->u74->u28 = b->u28 + 8;
            b->u74->u2A = b->u2A + 8;
            arg1->vt->f8(arg1, b->u74);
            b->u74 = NULL;
destroy:
            b->u1C = 0;
            if (b->u74 != NULL) {
                resetBallLinkState(b->u74);
            }
            if (b->u78 != NULL) {
                resetBallFx(b->u78);
            }
            clearBallLinks(b);
            b->u88 = 0;
        } else if (b->u4 == 7) {
            b->u78->u28 = b->u28 + 8;
            b->u78->u2A = b->u2A + 8;
            b->u78->u44 = (b->u28 + 8) << 16;
            b->u78->u48 = (b->u2A + 8) << 16;
            b->u78->u18->u28 = 1;
            arg1->vt->f8(arg1, b->u78);
            setBallAnimFrame(b->u78, 0);
            b->u78 = NULL;
        }
    }
}

