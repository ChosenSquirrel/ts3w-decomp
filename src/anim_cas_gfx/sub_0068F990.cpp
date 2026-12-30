#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) unsigned __thiscall sub_0068F990(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x24u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_11;
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + ((uintptr_t)r_ecx * 4u) + 8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    goto L_13;
    L_11:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    L_13:
    if (((r_eax) == 0)) goto L_1D;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x18u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_1D:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
