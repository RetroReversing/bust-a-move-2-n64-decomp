/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void * allocGameMemory(s32); /* matched callee */
void loadActorStreamedAlt2(void *, s32, s32); /* matched callee */
void *func_80035FF0(s32 arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = allocGameMemory(0x48);
    loadActorStreamedAlt2(temp_v0, arg0, arg1);
    return temp_v0;
}
