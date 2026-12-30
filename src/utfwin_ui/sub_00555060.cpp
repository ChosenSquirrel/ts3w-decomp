#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00555060(unsigned a1, unsigned a2) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_ecx = a2;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((int)(r_edx) >= (int)(*(const unsigned*)((uintptr_t)r_ecx)))) goto L_10;
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    L_10:
    return r_eax;
}
