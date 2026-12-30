#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_006E8430(char* a0, unsigned a1, unsigned a2) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = a2;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x2C0u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x2C4u) = r_edx;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 8u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_1F;
    *(volatile unsigned char*)((uintptr_t)r_ecx + 0x60u) = 1u;
    L_1F:
    return;
}
