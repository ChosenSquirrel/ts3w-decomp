#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_00444610(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x28u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (((r_edx) == 0)) goto L_C;
    *(volatile unsigned short*)((uintptr_t)r_ecx + 0x24u) += 1u;
    L_C:
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x2Cu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = r_ecx;
    return r_eax;
}
