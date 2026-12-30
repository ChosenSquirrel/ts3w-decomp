#include <stdint.h>
extern "C" unsigned __cdecl sub_00E458E0(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E9B8B0(volatile unsigned a1, volatile unsigned a2) {
    unsigned x1 = a2;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = a1;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)(uintptr_t)0x11F44E4u;
    __asm__ volatile("" : "+d"(x3) : : "memory");
    unsigned x4 = sub_00E458E0((unsigned)x3, (unsigned)x2, (unsigned)x1, 0u);
    return (unsigned)x4;
}
