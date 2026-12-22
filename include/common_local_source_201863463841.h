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

/* Sprite descriptor record (0x16 bytes), read by createSpriteFromDesc. */
typedef struct { char unk0[0x16]; } SpriteDesc;
/* Sprite object returned by createSpriteFromDesc. */
typedef struct { s32 unk0, unk4; char pad8[0x20]; s16 unk28; } SpriteObj;
/* PlayStation-style F4 polygon (tag, len, rgb, code, 4 vertices). */
typedef struct { char tag[3]; u8 len; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PolyF4;
/* Game-over / name-entry screen object, 0x8C bytes. */
typedef struct { void *unk0; char pad4[0x28]; SpriteObj *unk2C[2]; SpriteObj *unk34[2]; s32 unk3C; PolyF4 unk40; void *unk58, *unk5C, *unk60; SpriteObj *unk64, *unk68; } GameOverScreen;
