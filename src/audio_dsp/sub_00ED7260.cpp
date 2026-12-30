#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00ED7260(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x5Cu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = r_eax + (4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = 0u;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x5Cu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (((r_edx) == 0)) goto L_1D;
    *(volatile unsigned*)((uintptr_t)r_edx + 4u) = r_eax;
    L_1D:
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x5Cu) = r_eax;
    return;
}
