#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) void __thiscall sub_006C22F0(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 4u) += 1u;
    *(volatile unsigned*)((uintptr_t)r_ecx + 8u) += r_eax;
    if (((unsigned)(r_eax) <= (unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0xCu)))) goto L_13;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0xCu) = r_eax;
    L_13:
    return;
}
