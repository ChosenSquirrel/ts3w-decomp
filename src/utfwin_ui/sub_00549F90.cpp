#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) void __thiscall sub_00549F90(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x14u);
    if (((r_eax) == 0)) goto L_1B;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x18u);
    r_edx = a1;
    unsigned p1 = r_ecx;
    unsigned p2 = r_edx;
    using F3 = unsigned (__cdecl*)(unsigned, unsigned, unsigned, unsigned, unsigned);
    r_eax = ((F3)r_eax)(p2, 0u, 0u, 0u, p1);
    L_1B:
    return;
}
