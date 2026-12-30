#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00574130(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xCu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_16;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = (unsigned)((uintptr_t)r_eax + ((uintptr_t)r_eax * 2u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax << (4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax + (r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_16:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
