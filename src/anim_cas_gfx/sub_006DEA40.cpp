#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __stdcall sub_006DEA40(volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 8u);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x1 + 4u);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)((uintptr_t)x2) = (unsigned)x3;
    *(volatile unsigned*)((uintptr_t)x3 + 4u) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 8u) = 0u;
    return ((unsigned long long)(unsigned)x3 << 32) | (unsigned)x1;
}
