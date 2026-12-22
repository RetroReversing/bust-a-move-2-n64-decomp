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

typedef struct Sprite Sprite;
typedef struct SpriteVT {
    u8 p0[8];
    void (*attach)(Sprite *, Sprite *);
    u8 pC[0x18];
    void (*setAnim)(Sprite *, s32);
} SpriteVT;
typedef struct SpriteInfo { u8 p0[0x28]; s16 animMode; } SpriteInfo;
struct Sprite {
    SpriteVT *vt;
    u8 p4[0x14];
    SpriteInfo *info;
    u8 p1C[0xC];
    s16 x, y;
    u8 p2C[0x3C];
    s32 scale;
};
typedef struct BallSlot {
    s16 active;
    Sprite *ball;
    s32 timer;
    u32 phase;
} BallSlot;
typedef struct BallSpawner { Sprite *(*create)(s32, struct BallField *); } BallSpawner;
typedef struct BallTable { u8 p0[0x52]; s16 spawnerIndex[7]; } BallTable;
typedef struct BallField {
    u8 p0[0x18];
    struct { u8 p0[0x14]; s32 owner; } *info;
    u8 p1C[4];
    BallTable *table;
    u8 p24[0xD0];
    u8 columnOffset;
    u8 pF5[0xEB];
    BallSlot ballSlots[1];
} BallField;
