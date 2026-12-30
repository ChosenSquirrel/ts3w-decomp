#include <stdint.h>
extern "C" unsigned __cdecl sub_00F4C940(unsigned, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00F5F7F0(volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 0x4BCu);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x2 + 0xCC8u);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    unsigned x4 = sub_00F4C940((unsigned)x3, 0x113E4C4u, 0x113E490u);
    unsigned x5 = 0;
    __asm__ volatile("" : "+a"(x5) : : "memory");
    return (unsigned)x5;
}
