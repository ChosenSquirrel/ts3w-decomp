#include <stdint.h>
extern "C" unsigned __cdecl sub_005C32D0(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_004E2C10(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = sub_005C32D0(4u);
    if (((r_eax) == 0)) goto L_15;
    *(volatile unsigned*)((uintptr_t)r_eax) = 0u;
    return r_eax;
    L_15:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
