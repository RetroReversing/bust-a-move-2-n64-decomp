#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void func_8003CF50(void *); void func_80065E00(s32); s32 cdStreamOpen(u8*);void cdStreamApply(s32);
s32 func_80066880(u8*,s32,s32,s32); s32 cdStreamTick(s32,u8*); s32 updateSpriteStreamLoad(s32,u8*);
extern u8 D_80081660[],cdStreamRequest[],spriteStreamRequest[];
typedef struct { u8* v; u8 p[0x28]; s32 spriteStream; } SpriteLoader;

/* Starts the sprite stream, waits until it has loaded, then opens the CD stream for cdStreamRequest, waits for it to finish, applies it to the tile buffers and closes it. */
void loadSpriteStreams(SpriteLoader *loader) { s32 stream; func_8003CF50(loader); loader->v=D_80081660; loader->spriteStream=func_80066880(spriteStreamRequest,0,0x10,0);
 while (updateSpriteStreamLoad(loader->spriteStream,spriteStreamRequest)); stream=cdStreamOpen(cdStreamRequest); while (cdStreamTick(stream,cdStreamRequest)); cdStreamApply(stream); func_80065E00(stream); }
