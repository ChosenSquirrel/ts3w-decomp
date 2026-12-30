#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_004E2C30(unsigned a1) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_F;
    *(volatile unsigned*)((uintptr_t)r_eax) = 0u;
    return r_eax;
    L_F:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
