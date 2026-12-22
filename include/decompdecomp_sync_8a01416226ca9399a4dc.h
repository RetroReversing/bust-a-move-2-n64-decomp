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

/* Board object used by the ball grid. Offsets are from the ROM struct; unknown fields are kept as padding or uXX names. */
typedef struct {
    void *ball;
    s32 pad4;
} BoardCell;

typedef struct {
    u8 pad0[0x98];
    void *u98;
    void *u9C;
    void *uA0;
    void *uA4;
    void *uA8;
    void *uAC;
    void *uB0;
    void *uB4;
    void *uB8;
    void *uBC;
    BoardCell *cells;
    u8 padC4[0x8];
    void *uCC[6];
    u8 padE4[0x10];
    u8 gridWidth;
    u8 padF5[0x3];
    void *uF8;
    void *uFC;
    void *u100;
    void *u104;
    void *u108;
    void *u10C;
    void *u110;
    void *u114;
    void *u118;
    void *u11C;
    void *u120;
    void *u124;
    void *u128;
    u8 pad12C[0x88];
    void *u1B4;
    void *u1B8;
    u8 pad1BC[0x4];
    void *u1C0;
    void *u1C4;
    void *u1C8;
    void *u1CC;
    void *u1D0;
    void *u1D4;
    u8 pad1D8[0x8];
    void *u1E0[23];
    void *u23C;
    u8 pad240[0x4];
    void *u244;
    void *u248;
} BallBoard;

void freeBall(void *ball);
void freeGameMemory(void *ptr);
void freeGameBlock(void *arg0);
void freeSpriteObject(void *arg0);
void freeObjectSlots(BallBoard *arg0);
