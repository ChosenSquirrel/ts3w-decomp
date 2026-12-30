#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00F4A3F0(volatile unsigned a1, volatile unsigned a2) {
    unsigned r_eax;
    unsigned r_ecx;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    double fp1 = *(const double*)&a2;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile double*)((uintptr_t)r_ecx) = (double)(fp1);
    *(volatile unsigned*)((uintptr_t)r_ecx + 8u) = 3u;
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) += 0x10u;
    return r_eax;
}
