#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_006C4870(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(r_eax) != (unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x74u)))) goto L_10;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x74u) = 0u;
    L_10:
    return;
}
