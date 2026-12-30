#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __cdecl sub_007D7610(volatile unsigned a1, volatile unsigned a2) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = (unsigned)((uintptr_t)x1 - 1u);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = a2;
    __asm__ volatile("" : "+a"(x3) : : "memory");
    unsigned x4 = *(const volatile unsigned*)((uintptr_t)x3);
    __asm__ volatile("" : "+d"(x4) : : "memory");
    unsigned x5 = (unsigned)(x2) << (0x1Bu);
    __asm__ volatile("" : "+c"(x5) : : "memory");
    unsigned x6 = (unsigned)(x4) & (0xFFFFFFFu);
    __asm__ volatile("" : "+d"(x6) : : "memory");
    unsigned x7 = (unsigned)(x5) | ((unsigned)x6);
    __asm__ volatile("" : "+c"(x7) : : "memory");
    *(volatile unsigned*)((uintptr_t)x3) = (unsigned)x7;
    return ((unsigned long long)(unsigned)x6 << 32) | (unsigned)x3;
}
