#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_006A9850(char* a0, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    if (((unsigned)(r_eax) > (unsigned)(7u))) goto L_19;
    r_edx = a2;
    *(volatile unsigned*)((uintptr_t)r_ecx + ((uintptr_t)r_eax * 4u) + 0x58u) = r_edx;
    r_edx = a3;
    *(volatile unsigned*)((uintptr_t)r_ecx + ((uintptr_t)r_eax * 4u) + 0x20u) = r_edx;
    L_19:
    return;
}
