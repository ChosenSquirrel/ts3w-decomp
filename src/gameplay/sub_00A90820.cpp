#include <stdint.h>
extern "C" void __thiscall sub_00A8FDD0(char*);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) void __thiscall sub_00A90820(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_eax = *(const unsigned*)((uintptr_t)r_ecx + 0x12Cu);
    if (__builtin_expect(((int)(r_eax) <= 0), 0)) goto L_1A;
    r_eax = r_eax + (-0x1);
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x12Cu) = r_eax;
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_1A;
    __asm__ volatile("");
    sub_00A8FDD0((char*)r_ecx);
    return;
    L_1A:
    return;
}
