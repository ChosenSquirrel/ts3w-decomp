#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00A1A3F0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x58u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(r_eax) != (unsigned)(1u))) goto L_F;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x58u) = 2u;
    L_F:
    return;
}
