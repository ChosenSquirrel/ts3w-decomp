#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) void __thiscall sub_006C2310(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x10u) += 1u;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x14u) += r_eax;
    if (((unsigned)(r_eax) <= (unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x18u)))) goto L_13;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x18u) = r_eax;
    L_13:
    return;
}
