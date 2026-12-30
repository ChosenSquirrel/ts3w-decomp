#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __cdecl sub_0043DE90(unsigned a1, unsigned a2, unsigned a3) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    if (((unsigned)(a1) == (unsigned)(0u))) goto L_1A;
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_1A;
    r_ecx = a3;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) |= 0x40u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x7Cu) = r_ecx;
    L_1A:
    return;
}
