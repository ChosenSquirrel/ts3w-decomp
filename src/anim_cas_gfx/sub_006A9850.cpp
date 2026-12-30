#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_006A9850(char* a0, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(r_eax) > (unsigned)(7u))) goto L_19;
    r_edx = a2;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + ((uintptr_t)r_eax * 4u) + 0x58u) = r_edx;
    r_edx = a3;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + ((uintptr_t)r_eax * 4u) + 0x20u) = r_edx;
    L_19:
    return;
}
