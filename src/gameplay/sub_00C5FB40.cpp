#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00C5FB40(volatile unsigned a1, volatile unsigned a2) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = a2;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)(uintptr_t)0x11ECBC8u = (unsigned)x1;
    *(volatile unsigned*)(uintptr_t)0x11ECBCCu = (unsigned)x2;
    return (unsigned)x1;
}
