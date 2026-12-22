/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void * allocGameMemory(s32); /* matched callee */
void initInstructionsDemo(void *, void *); /* matched callee */
void *func_800541A0(void *arg0) {
    void *temp_v0;

    temp_v0 = allocGameMemory(0x74);
    initInstructionsDemo(temp_v0, arg0);
    return temp_v0;
}
