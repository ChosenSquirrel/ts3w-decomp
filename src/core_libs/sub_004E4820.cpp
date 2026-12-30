#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __stdcall sub_004E4820(volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 0x18u);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x1 + 0x1Cu);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)((uintptr_t)x2 + 0x1Cu) = (unsigned)x3;
    unsigned x4 = *(const volatile unsigned*)((uintptr_t)x1 + 0x1Cu);
    __asm__ volatile("" : "+c"(x4) : : "memory");
    unsigned x5 = *(const volatile unsigned*)((uintptr_t)x1 + 0x18u);
    __asm__ volatile("" : "+d"(x5) : : "memory");
    *(volatile unsigned*)((uintptr_t)x4 + 0x18u) = (unsigned)x5;
    return ((unsigned long long)(unsigned)x5 << 32) | (unsigned)x1;
}
