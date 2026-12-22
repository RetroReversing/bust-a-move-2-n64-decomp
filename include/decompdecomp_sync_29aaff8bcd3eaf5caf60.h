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

typedef struct { s16 x, y; } Vec2s;

/* Bubble/ball object in the ball pool (0x54 bytes). */
typedef struct Ball {
    u8 *spriteData;      /* 0x00 */
    u8 pad04[0x18];
    void *animSet;       /* 0x1C: animation table, read by setSpriteAnimFrame */
    void *frame;         /* 0x20 */
    s32 frameData;       /* 0x24 */
    Vec2s pos;           /* 0x28 */
    u8 animState[0x14];  /* 0x2C: current frame index, flags, etc. */
    s32 unk40;
    s32 unk44;
    s32 vx;              /* 0x48: x step per frame, 16.16 fixed */
    s32 vy;              /* 0x4C: y step per frame, 16.16 fixed */
    s16 targetIndex;     /* 0x50: target slot; negative when the pool slot is free */
    s16 unk52;
} Ball;
