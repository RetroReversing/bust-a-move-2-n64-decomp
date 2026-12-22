#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_800A1580 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800A1610 in Bust A Move '99 (matched), with its names changed by decompdecomp */
/* identical to alSynSetPan in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048B40 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetFXMix in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
void *__allocParam();

/* Queues a pan change for a voice. If the voice has a handler and a parameter block can be
 * allocated, the block gets type 0xC, the pan value (low byte), a time of the synth's time
 * (+0x1C) plus the voice object's +0xD8 field, and no next link. The voice's object at +0xC
 * then gets it through its handler (msg 3). */
void alSynSetFXMix(void *synth, void *voice, s32 pan)
{
  s32 (*handler)(void *, s32, void *);
  s32 eventTime;
  s32 panValue;
  void *event;
  void *target;
  void *voicePtr;
  void *synthPtr;

  voicePtr = voice;
  handler = *((s32 (**)(void *, s32, void *)) (((char *) voicePtr) + 8));
  synthPtr = synth;
  panValue = pan;
  if (handler != NULL)
  {
    event = __allocParam();
    if (event != NULL)
    {
      handler = *((s32 (**)(void *, s32, void *)) (((char *) voicePtr) + 8));
      eventTime = *((s32 *) (((char *) synthPtr) + 0x1C));
      target = *((void **) (((char *) handler) + 0xD8));
      handler = (s32 (*)(void *, s32, void *)) 0xC;
      *((s16 *) (((char *) event) + 8)) = 16;
      do
      {
#ifdef PORT
        *((s32 *) (((char *) event) + 0xC)) = panValue & 0xFF;
        *((s32 *) (((char *) event) + 0)) = 0;
        eventTime += *((s32 *) (((char *) handler) + 0xD8));
#else
        handler = (s32 (*)(void *, s32, void *)) (panValue & 0xFF);
        do { *((s32 (**)(void *, s32, void *)) (((char *) event) + 0xC)) = handler; *((s32 *) (((char *) event) + 0)) = 0; } while (0);
        eventTime += target;
#endif
        *((s32 *) (((char *) event) + 4)) = eventTime;
      }
      while (0);
      handler = *((s32 (**)(void *, s32, void *)) (((char *) voicePtr) + 8));
      target = *((void **) (((char *) handler) + 0xC));
      handler = *((s32 (**)(void *, s32, void *)) (((char *) target) + 8));
      handler(target, 3, event);
    }
  }
}
