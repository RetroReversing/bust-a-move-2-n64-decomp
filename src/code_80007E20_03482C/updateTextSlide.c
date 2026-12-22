#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
typedef struct {
    u8 p0[0xA];
    s16 posX;
    u8 pC[0x1C];
    s16 x28;
} Text;

typedef struct Snd {
    struct {
        s32 f0, f4;
        void (*play)(struct Snd *, s32);
    } *vt;
} Snd;

typedef struct {
    u8 p0[0x18];
    Snd *audio;
} GameCtx;

typedef struct {
    void *vt;
    u8 pad4[0x40];
    Text *text;
    s16 frame;
    s16 delay;
    s16 endFrame;
    s16 playSound;
} SlideObj;

extern s16 ballUpdatesPaused;
extern s16 textSlideOffsets[];
void advanceSpriteAnim(SlideObj *);
void freeSpriteObject(Text *);
void destroyObject(SlideObj *);

// Slides a text object in by a per-frame offset table, sounding it at the
// start; when its end frame is reached the text and this object are freed.
void updateTextSlide(SlideObj *obj, GameCtx *game) {
    if (ballUpdatesPaused == 0) {
        advanceSpriteAnim(obj);
        if (obj->delay == 0) {
            if (obj->playSound != 0 && obj->frame == 0) {
                game->audio->vt->play(game->audio, 10);
            }
            if (obj->frame < 0x23) {
                obj->text->x28 += 0;
                obj->text->posX += textSlideOffsets[obj->frame];
            }
            if (obj->frame == obj->endFrame) {
                freeSpriteObject(obj->text);
                destroyObject(obj);
            }
            obj->frame++;
        } else {
            obj->delay--;
        }
    }
}
