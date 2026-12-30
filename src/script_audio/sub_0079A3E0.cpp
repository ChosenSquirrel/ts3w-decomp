#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0079A3E0(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_D;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x30u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = r_edx;
    L_D:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x2Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
