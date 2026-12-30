#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_006B8590(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x1B0u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(r_eax) != (unsigned)(a1))) goto L_24;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x1D4u) = 2u;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x1B0u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x1E0u) = r_eax;
    L_24:
    return r_eax;
}
