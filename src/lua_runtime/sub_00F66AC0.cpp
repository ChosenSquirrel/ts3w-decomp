#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00F66AC0(volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4) {
    unsigned r_eax;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    double fp1 = *(const double*)&a2;
    *(volatile double*)((uintptr_t)r_eax) = (double)(fp1);
    double fp2 = *(const double*)&a4;
    *(volatile double*)((uintptr_t)r_eax + 8u) = (double)(fp2);
    return r_eax;
}
