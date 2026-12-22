/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void * allocGameMemory(s32); /* matched callee */
void initLaunchedActorAlt2(void *, s32); /* matched callee */
void *func_8004CCE0(s32 arg0) {
    void *temp_v0;

    temp_v0 = allocGameMemory(0x44);
    initLaunchedActorAlt2(temp_v0, arg0);
    return temp_v0;
}
