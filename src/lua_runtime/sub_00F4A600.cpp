#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __cdecl sub_00F4A600(volatile unsigned a1, volatile unsigned a2) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 8u);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = a2;
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)((uintptr_t)x2) = (unsigned)x3;
    *(volatile unsigned*)((uintptr_t)x2 + 8u) = 2u;
    *(volatile unsigned*)((uintptr_t)x1 + 8u) += 0x10u;
    return ((unsigned long long)(unsigned)x3 << 32) | (unsigned)x1;
}
