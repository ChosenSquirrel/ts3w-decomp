#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E46A70(unsigned a1, unsigned a2) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = (unsigned)&a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_eax;
    unsigned p2 = r_ecx;
    using F3 = unsigned (__cdecl*)(unsigned, unsigned);
    r_eax = (*(F3*)(uintptr_t)0xF9543Cu)(p2, p1);
    return r_eax;
}
