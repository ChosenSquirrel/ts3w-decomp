#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) void __thiscall sub_0061AEC0(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    bool cc1 = (r_edx == 0);
    *(volatile unsigned*)((uintptr_t)r_eax) = r_edx;
    if (cc1) goto L_13;
    *(volatile unsigned short*)((uintptr_t)r_edx + 4u) += 1u;
    L_13:
    return;
}
