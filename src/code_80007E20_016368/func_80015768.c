#include "common_local_source_201863463002.h"

#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
typedef void (*Fn)(void *, void *);
typedef void (*FnI)(void *, s32);
void func_800054A4(void *, void *);
void func_80065AF0(void);
void func_80066A7C(void *, void *);
s32 func_80015768(void *arg0) {
    void *node;
    void *o;
    F(Fn, F(void *, arg0, 0), 8)(arg0, arg0);
    o = F(void *, arg0, 0x18);
    F(FnI, F(void *, o, 0), 8)(o, 0x1B);
    func_80065AF0();
    while (F(s16, arg0, 0x60) != 0) {
        func_80066A7C(F(void *, F(void *, arg0, 0x18), 8), arg0);
        node = F(void *, arg0, 8);
        while (node != NULL) {
            void *obj = F(void *, node, 4);
            node = F(void *, node, 0);
            F(Fn, F(void *, obj, 0), 0x14)(obj, arg0);
        }
        func_800054A4(F(void *, F(void *, arg0, 0x18), 4), arg0);
    }
    return 1;
}
