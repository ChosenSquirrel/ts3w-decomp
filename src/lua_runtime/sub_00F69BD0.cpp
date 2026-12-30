#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00F69BD0(volatile unsigned a1, volatile unsigned a2) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = a2;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = 0x10000000u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax - (*(const unsigned*)((uintptr_t)r_ecx + 0xCu));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_edx) = r_eax;
    return r_eax;
}
