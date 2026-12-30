#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0040A560(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(r_eax) == (unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 4u)))) goto L_11;
    *(volatile unsigned short*)((uintptr_t)r_eax) = 0u;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 4u) = r_eax;
    L_11:
    return r_eax;
}
