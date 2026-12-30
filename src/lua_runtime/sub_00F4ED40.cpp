#include <stdint.h>
extern "C" void __thiscall sub_00F4F2B0(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00F4ED40(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)(uintptr_t)0x121CB2Cu) != (unsigned char)(0u)), 0)) goto L_E;
    __asm__ volatile("");
    sub_00F4F2B0((char*)r_ecx);
    return;
    L_E:
    return;
}
