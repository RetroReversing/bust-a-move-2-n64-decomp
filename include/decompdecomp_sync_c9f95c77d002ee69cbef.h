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

/* Streamed read state for streamReadByte: source ROM address, bytes left, and a double-buffered DMA chunk. */
typedef struct DmaStream {
    s32 romAddr;   /* 0x00: next ROM address to DMA from */
    s32 bytesLeft; /* 0x04: bytes not yet requested */
    s32 bufIndex;  /* 0x08: buffer currently being read (0 or 1) */
    s32 bufPos;    /* 0x0C: read offset inside the current buffer */
    s32 prevLen;   /* 0x10: length of the buffer being read */
    s32 curLen;    /* 0x14: length of the chunk just requested */
} DmaStream;
