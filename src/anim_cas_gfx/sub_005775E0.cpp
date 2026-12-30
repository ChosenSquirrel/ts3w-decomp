#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_005775E0(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_edx = a1;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (((r_edx) == 0)) goto L_16;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_edx + 8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_edx + 0xCu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_ecx + 4u) = r_edx;
    return r_eax;
    L_16:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = 0;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_ecx + 4u) = r_edx;
    return r_eax;
}
