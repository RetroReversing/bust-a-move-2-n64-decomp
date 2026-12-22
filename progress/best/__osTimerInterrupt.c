/* identical to __osTimerInterrupt in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef void *OSMesg;
typedef struct OSMesgQueue_s OSMesgQueue;
typedef struct OSTimer_s {
    struct OSTimer_s *next;
    struct OSTimer_s *prev;
    OSTime interval;
    OSTime value;
    OSMesgQueue *mq;
    OSMesg msg;
} OSTimer;

extern OSTimer *D_800B0730;
extern u32 D_800EE250;
extern s32 osSendMesg(OSMesgQueue *, OSMesg, s32);
extern void func_80074780(OSTime);
extern void func_800748F0(u32);
extern u32 func_80069390(void);
extern OSTime func_80034530(OSTimer *);

void __osTimerInterrupt(void) {
    OSTimer* t;
    u32 count;
    u32 elapsed_cycles;

    if (D_800B0730->next == D_800B0730) {
        return;
    }
    for (;;) {
        t = D_800B0730->next;

        if (t == D_800B0730) {
            func_800748F0(0);
            D_800EE250 = 0;
            break;
        }

        count = func_80069390();
        elapsed_cycles = count - D_800EE250;
        D_800EE250 = count;

        if (elapsed_cycles < t->value) {
            t->value -= elapsed_cycles;
            func_80074780(t->value);
            break;
        }

        t->prev->next = t->next;
        t->next->prev = t->prev;
        t->next = 0;
        t->prev = 0;

        if (t->mq != 0) {
            osSendMesg(t->mq, t->msg, 0);
        }

        if (t->interval != 0) {
            t->value = t->interval;
            func_80034530(t);
        }
    }
}
