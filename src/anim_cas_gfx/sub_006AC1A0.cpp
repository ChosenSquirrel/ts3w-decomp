#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_006AC1A0(char* a0, unsigned a1, unsigned a2, unsigned a3, unsigned a4) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = r_eax + (a2);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = r_ecx + (a1);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = (unsigned)((int)r_eax * ((int)a3));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = (unsigned)((int)r_ecx * ((int)a4));
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = r_eax + (r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
