#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E84F90(volatile unsigned a1, volatile unsigned a2) {
    unsigned x1 = a2;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = a1;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    using F4 = unsigned (__cdecl*)(unsigned, unsigned, unsigned);
    unsigned x3 = (*(F4*)(uintptr_t)0x1195B34u)((unsigned)x2, 1u, (unsigned)x1);
    return (unsigned)x3;
}
