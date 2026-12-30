#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_009357C0(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x28u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = ~r_eax;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax & (r_edx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(r_eax) == (unsigned)(r_edx))) goto L_12;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x28u) = r_eax;
    L_12:
    return;
}
