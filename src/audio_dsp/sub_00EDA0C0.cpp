#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00EDA0C0(unsigned a1, unsigned a2) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = (unsigned)((int)r_eax * ((int)a2));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = (unsigned)(((uintptr_t)r_eax * 4u) + 8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
