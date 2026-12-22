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

typedef struct SpriteObj {
    u8 unk00[0x0A];
    s16 field0A;
    u8 unk0C[0x1C];
    s16 x;               /* 0x28 */
    s16 y;               /* 0x2A */
} SpriteObj;

/* Screen object run by stepScreen. state: 0 = finished, 1 = start, 2 = running. */
typedef struct Screen {
    s32 unk00;
    u32 timer;           /* 0x04 */
    u8 unk08[0x10];
    void *unk18;         /* 0x18 */
    u8 unk1C[0x0C];
    s16 state;           /* 0x28 */
    s16 unk2A;
} Screen;

typedef struct GameState {
    u8 unk00[0x34];
    SpriteObj *label34;  /* 0x34 */
    SpriteObj *label38;  /* 0x38 */
    SpriteObj *label3C;  /* 0x3C */
    u8 unk40[0x14];
    s16 worldIndex;      /* 0x54: 0..3 */
    s16 roundIndex;      /* 0x56: 0..2 */
} GameState;
