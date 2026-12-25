#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
s32 getControllerButtons(s32);

/* Reads the controller buttons (tagged with bit 16) and calls each handler in the list at mgr+8 through its vtable slot 6, passing the handler's object and the buttons. */
void dispatchControllerInput(void *mgr) {
    void **node;
    void **obj;
    s32 buttons;
    void (*handler)(void **, s32);

    buttons = (getControllerButtons(1) & 0xFFFF) | 0x10000;
    node = ((void ***)mgr)[2];
    if (node != NULL) {
        do {
            obj = ((void ***)node)[1];
            handler = (void (*)(void **, s32))((void ***)*obj)[6];
            node = (void **)*node;
            handler(obj, buttons);
        } while (node != NULL);
    }
}

