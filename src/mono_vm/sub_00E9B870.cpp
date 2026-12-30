#include <stdint.h>
extern "C" unsigned __cdecl sub_00E45A80(unsigned, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E9B870(unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11F44E0u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = (unsigned)&a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_eax;
    unsigned p2 = r_ecx;
    r_eax = sub_00E45A80(p2, 0xE9B860u, p1);
    return r_eax;
}
