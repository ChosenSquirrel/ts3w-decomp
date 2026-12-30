#include <stdint.h>
extern "C" unsigned __cdecl sub_00E4ABE0(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E696E0(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    unsigned p1 = r_esi;
    r_eax = sub_00E4ABE0(p1);
    *(volatile unsigned*)((uintptr_t)r_esi) = 0u;
    return r_eax;
}
