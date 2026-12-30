#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __stdcall sub_00897EB0(volatile unsigned a1, volatile unsigned a2) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = a2;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = r_eax << (4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax + (0x1030A70u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_edx) = r_ecx;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
