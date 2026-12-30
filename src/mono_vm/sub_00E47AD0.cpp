#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E47AD0(volatile unsigned a1, volatile unsigned a2, unsigned a3) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_ecx = a2;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = a1;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = (unsigned)&a3;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_eax;
    unsigned p2 = r_ecx;
    unsigned p3 = r_edx;
    using F4 = unsigned (__cdecl*)(unsigned, unsigned, unsigned);
    r_eax = (*(F4*)(uintptr_t)0xF95710u)(p3, p2, p1);
    return r_eax;
}
