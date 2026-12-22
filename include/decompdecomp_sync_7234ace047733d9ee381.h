/* context.h for Bust A Move 2: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

/* Versus round state: one per match, passed to the round update functions. */
typedef struct SystemState { u8 p0[0x88]; s16 roundResult; } SystemState;
typedef struct Player { u8 p0[0x28]; s16 state; } Player;
typedef struct VersusGame {
    u8 p0[0x18];
    SystemState *sys;
    u8 p1C[0xC];
    Player *p1;
    Player *p2;
    u8 p30[0x7C];
    s16 spinTicks;
    s16 holdTicks;
    s16 phase;
    s16 lampPhase;
    s16 lampState;
    s16 roundDone;
    u8 pB8[0x1C];
    s16 p1Pick;
    s16 p2Pick;
    u8 pD8[0x1C];
    s16 reelDelay[4];
    s32 reelSpeed[4];
    s32 reelPos[4];
} VersusGame;
