#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) unsigned __thiscall sub_004A9C30(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) != 0)) goto L_D;
    r_eax = 0x7FFFFFFFu;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    L_D:
    *(volatile unsigned*)((uintptr_t)r_ecx + 4u) = r_eax;
    return r_eax;
}
