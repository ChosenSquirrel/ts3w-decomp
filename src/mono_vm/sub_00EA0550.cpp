#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00EA0550(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11F4548u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_18;
    using F1 = unsigned (__cdecl*)(unsigned, unsigned, unsigned, unsigned, unsigned);
    r_eax = ((F1)r_eax)(0x12u, 0u, 0u, 0u, 0u);
    L_18:
    *(volatile unsigned*)(uintptr_t)0x11F4548u = 0u;
    return;
}
