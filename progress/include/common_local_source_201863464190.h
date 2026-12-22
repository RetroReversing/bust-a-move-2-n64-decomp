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

/* 0x40-byte sprite object: created by initSpriteObject, drawn by drawSpriteObject, freed by freeSpriteObject. */
typedef struct SpriteObject {
    void *classTable;      /* 0x00: class/vtable pointer (D_800B0240 and friends) */
    s32 drawInfo;          /* 0x04: from allocSpriteDrawInfo; passed to queueSprite */
    s32 flags;             /* 0x08 */
    s16 x;                 /* 0x0C */
    s16 y;                 /* 0x0E */
    char pad10[0x4];
    s16 offsetX;           /* 0x14 */
    s16 offsetY;           /* 0x16 */
    u8 tintR;              /* 0x18: 0x80 is neutral */
    u8 tintG;              /* 0x19 */
    u8 tintB;              /* 0x1A */
    char pad1B[0x1];
    void *slotPtr;         /* 0x1C: points at buffer */
    char pad20[0x4];
    s16 scaleX;            /* 0x24: 0x1000 is 1.0 (4.12 fixed point) */
    s16 scaleY;            /* 0x26 */
    s32 state;             /* 0x28: read as u16 by drawSpriteObject */
    s32 buffer;            /* 0x2C: freed by freeSpriteObject */
    char pad30[0x0C];
    s16 frame;             /* 0x3C */
} SpriteObject;
