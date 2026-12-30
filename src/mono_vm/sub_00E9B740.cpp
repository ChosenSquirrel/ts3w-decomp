#include <stdint.h>
extern "C" unsigned __cdecl sub_00E46A20(unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E9B740(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = (unsigned)(*(const unsigned short*)((uintptr_t)r_eax + 4u));
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_ecx = (unsigned)(((uintptr_t)r_ecx * 4u) + 0x10u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    unsigned p1 = r_ecx;
    unsigned p2 = r_eax;
    r_eax = sub_00E46A20(p2, p1);
    return r_eax;
}
