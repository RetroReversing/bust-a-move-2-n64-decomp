/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void * allocGameMemory(s32); /* matched callee */
void func_80044E38(s32 **, s32); /* matched callee */
s32 **func_80044DF0(s32 arg0) {
    s32 **temp_v0;

    temp_v0 = allocGameMemory(0x48);
    func_80044E38(temp_v0, arg0);
    return temp_v0;
}
