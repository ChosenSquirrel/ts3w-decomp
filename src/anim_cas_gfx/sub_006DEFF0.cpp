#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_006DEFF0(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x100u)) == (unsigned char)(0u))) goto L_1D;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = a2;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x38u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x3Cu) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x50u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x54u) = r_edx;
    L_1D:
    return;
}
