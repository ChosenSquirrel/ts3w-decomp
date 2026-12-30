#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __cdecl sub_00433CA0(volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)(uintptr_t)0x1146190u;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = a2;
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1) = (unsigned)x2;
    unsigned x4 = *(const volatile unsigned*)(uintptr_t)0x1146194u;
    __asm__ volatile("" : "+a"(x4) : : "memory");
    unsigned x5 = a3;
    __asm__ volatile("" : "+c"(x5) : : "memory");
    *(volatile unsigned*)((uintptr_t)x3) = (unsigned)x4;
    unsigned x6 = a4;
    __asm__ volatile("" : "+d"(x6) : : "memory");
    *(volatile unsigned*)((uintptr_t)x5) = 0x1146198u;
    *(volatile unsigned*)((uintptr_t)x6) = 0x1147198u;
    unsigned x7 = 0;
    __asm__ volatile("" : "+a"(x7) : : "memory");
    return ((unsigned long long)(unsigned)x6 << 32) | (unsigned)x7;
}
