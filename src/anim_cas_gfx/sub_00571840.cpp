#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00571840(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_A;
    r_eax = r_eax + (-0x18);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_A:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
