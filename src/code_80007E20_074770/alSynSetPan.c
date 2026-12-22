#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
void *__allocParam();

/* Queues a pan change for a voice: allocates a parameter block of type 0xC with the pan byte and a timestamp, then sends it to the voice's handler (message 3). The timestamp is the synth time (+0x1C) plus the voice object's +0xD8 field. */
void alSynSetPan(void *synth, void *voice, s32 pan)
{
  s32 (*handler)(void *, s32, void *);
  s32 time;
  s32 panByte;
  void *msg;
  void *voiceObj;
  void *voiceRec;
  void *synthRec;

  voiceRec = voice;
  handler = *((s32 (**)(void *, s32, void *)) (((char *) voiceRec) + 8));
  synthRec = synth;
  panByte = pan;
  if (handler != NULL)
  {
    msg = __allocParam();
    if (msg != NULL)
    {
      handler = *((s32 (**)(void *, s32, void *)) (((char *) voiceRec) + 8));
      time = *((s32 *) (((char *) synthRec) + 0x1C));
      voiceObj = *((void **) (((char *) handler) + 0xD8));
      handler = (s32 (*)(void *, s32, void *)) 0xC;
      *((s16 *) (((char *) msg) + 8)) = 0xC;
      do
      {
#ifdef PORT
        *((s32 *) (((char *) msg) + 0xC)) = panByte & 0xFF;
        *((s32 *) (((char *) msg) + 0)) = 0;
        time += *((s32 *) (((char *) handler) + 0xD8));
#else
        handler = (s32 (*)(void *, s32, void *)) (panByte & 0xFF);
        do { *((s32 (**)(void *, s32, void *)) (((char *) msg) + 0xC)) = handler; *((s32 *) (((char *) msg) + 0)) = 0; } while (0);
        time += voiceObj;
#endif
        *((s32 *) (((char *) msg) + 4)) = time;
      }
      while (0);
      handler = *((s32 (**)(void *, s32, void *)) (((char *) voiceRec) + 8));
      voiceObj = *((void **) (((char *) handler) + 0xC));
      handler = *((s32 (**)(void *, s32, void *)) (((char *) voiceObj) + 8));
      handler(voiceObj, 3, msg);
    }
  }
}
