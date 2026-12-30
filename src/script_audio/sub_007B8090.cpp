#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __cdecl sub_007B8090(volatile unsigned a1, volatile unsigned a2) {
    unsigned x1 = *(const volatile unsigned*)(uintptr_t)0x11D853Cu;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    unsigned x2 = a1;
    __asm__ volatile("" : "+a"(x2) : : "memory");
    *(volatile unsigned*)((uintptr_t)x2) = (unsigned)x1;
    unsigned x3 = *(const volatile unsigned*)(uintptr_t)0x11D8540u;
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)((uintptr_t)x2 + 4u) = (unsigned)x3;
    unsigned x4 = *(const volatile unsigned*)(uintptr_t)0x11D8544u;
    __asm__ volatile("" : "+c"(x4) : : "memory");
    *(volatile unsigned*)((uintptr_t)x2 + 8u) = (unsigned)x4;
    unsigned x5 = *(const volatile unsigned*)(uintptr_t)0x1162EB0u;
    __asm__ volatile("" : "+d"(x5) : : "memory");
    unsigned x6 = a2;
    __asm__ volatile("" : "+a"(x6) : : "memory");
    *(volatile unsigned*)((uintptr_t)x6) = (unsigned)x5;
    unsigned x7 = *(const volatile unsigned*)(uintptr_t)0x1162EB4u;
    __asm__ volatile("" : "+c"(x7) : : "memory");
    *(volatile unsigned*)((uintptr_t)x6 + 4u) = (unsigned)x7;
    unsigned x8 = *(const volatile unsigned*)(uintptr_t)0x1162EB8u;
    __asm__ volatile("" : "+d"(x8) : : "memory");
    *(volatile unsigned*)((uintptr_t)x6 + 8u) = (unsigned)x8;
    return ((unsigned long long)(unsigned)x8 << 32) | (unsigned)x6;
}
