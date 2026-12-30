#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __cdecl sub_007B8050(volatile unsigned a1, volatile unsigned a2) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)(uintptr_t)0x11D853Cu = (unsigned)x2;
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x1 + 4u);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)(uintptr_t)0x11D8540u = (unsigned)x3;
    unsigned x4 = *(const volatile unsigned*)((uintptr_t)x1 + 8u);
    __asm__ volatile("" : "+a"(x4) : : "memory");
    *(volatile unsigned*)(uintptr_t)0x11D8544u = (unsigned)x4;
    unsigned x5 = a2;
    __asm__ volatile("" : "+a"(x5) : : "memory");
    unsigned x6 = *(const volatile unsigned*)((uintptr_t)x5);
    __asm__ volatile("" : "+c"(x6) : : "memory");
    *(volatile unsigned*)(uintptr_t)0x1162EB0u = (unsigned)x6;
    unsigned x7 = *(const volatile unsigned*)((uintptr_t)x5 + 4u);
    __asm__ volatile("" : "+d"(x7) : : "memory");
    *(volatile unsigned*)(uintptr_t)0x1162EB4u = (unsigned)x7;
    unsigned x8 = *(const volatile unsigned*)((uintptr_t)x5 + 8u);
    __asm__ volatile("" : "+a"(x8) : : "memory");
    *(volatile unsigned*)(uintptr_t)0x1162EB8u = (unsigned)x8;
    return ((unsigned long long)(unsigned)x7 << 32) | (unsigned)x8;
}
