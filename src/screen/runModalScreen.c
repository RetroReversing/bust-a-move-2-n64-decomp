#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 stepScreen(void *); void clearSfxMuteRequest(void); void linkObjects(void *, void *); void unlinkObjects(void *, void *);
typedef struct { u8 p[0x18]; u8 r, g, b; } Col; typedef struct { u8 p[0x18]; Col *c; } Spr;
typedef struct { u8 p[8]; void *a, *b; } G; typedef struct { u8 p[0x28]; Spr *s; } C;
typedef struct { s32 f0, f4; u8 p[0x10]; G *g; u8 q[0xC]; s16 f28; u8 r[0x16]; Spr *f40; u8 t[0x10]; s32 f54, f58; s16 f5C, f5E, f60; } O;
/* Runs a modal screen: links its two object lists, steps it until its done flag clears, greys out the sprite and unlinks everything, then returns the result code. */ s16 runModalScreen(O *o, C *c) {
    Spr *s; o->f4 = 0; o->f28 = 1; s = c->s; o->f54 = o->f58 = 0xFFFF; o->f5C = 0; o->f60 = 0; o->f5E = 0; o->f40 = s;
    linkObjects(o->g->a, o); linkObjects(o->g->b, o);
    clearSfxMuteRequest();
    while (o->f28) stepScreen(o);
    o->f40->c->r = 0x80; o->f40->c->g = 0x80; o->f40->c->b = 0x80;
    unlinkObjects(o->g->a, o); unlinkObjects(o->g->b, o);
    if (o->f5E != 1) o->f60 = 0;
    return o->f5E;
}

