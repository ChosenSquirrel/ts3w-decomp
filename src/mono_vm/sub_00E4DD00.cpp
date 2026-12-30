#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E4DD00(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = r_eax >> (0xCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax & (0x3FFu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = r_ecx >> (0x16u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = *(const volatile unsigned*)(((uintptr_t)r_ecx * 4u) + 0x1233318u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_edx + ((uintptr_t)r_eax * 4u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax + (r_eax);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax + (r_eax);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
