#include "common_local_source_201863463897.h"

#define F(T, p, o) (*(T *)((u8 *)(p) + (o)))
typedef void (*Fn)(void *, void *);
typedef void (*FnI)(void *, s32);
void func_800054A4(void *, void *);
void func_80066A7C(void *, void *);
void func_80066B7C(void *, void *);
void func_80055680(void *arg0) {
    void *node;
    void *a = F(void *, F(void *, arg0, 0x18), 8);
    void *b = F(void *, F(void *, arg0, 0x18), 0xC);
    F(Fn, F(void *, arg0, 0), 8)(arg0, arg0);
    F(Fn, F(void *, a, 0), 8)(a, arg0);
    F(Fn, F(void *, b, 0), 8)(b, arg0);
    while (F(s32, arg0, 0x28) == 0) {
        func_80066A7C(a, arg0);
        func_80066B7C(b, arg0);
        node = F(void *, arg0, 8);
        while (node != NULL) {
            void *obj = F(void *, node, 4);
            node = F(void *, node, 0);
            F(Fn, F(void *, obj, 0), 0x14)(obj, arg0);
        }
        func_800054A4(F(void *, F(void *, arg0, 0x18), 4), arg0);
    }
}
