#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __cdecl sub_0043F110(volatile unsigned a1, volatile unsigned a2) {
    unsigned x1 = a2;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = a1;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = (unsigned)x1;
    __asm__ volatile("" : "+d"(x3) : : "memory");
    unsigned x4 = (unsigned)(x3) >> (0x18u);
    __asm__ volatile("" : "+d"(x4) : : "memory");
    *(volatile unsigned char*)((uintptr_t)x2) = (unsigned char)x4;
    unsigned x5 = (unsigned)x1;
    __asm__ volatile("" : "+d"(x5) : : "memory");
    unsigned x6 = (unsigned)(x5) >> (0x10u);
    __asm__ volatile("" : "+d"(x6) : : "memory");
    *(volatile unsigned char*)((uintptr_t)x2 + 1u) = (unsigned char)x6;
    unsigned x7 = (unsigned)x1;
    __asm__ volatile("" : "+d"(x7) : : "memory");
    unsigned x8 = (unsigned)(x7) >> (8u);
    __asm__ volatile("" : "+d"(x8) : : "memory");
    *(volatile unsigned char*)((uintptr_t)x2 + 2u) = (unsigned char)x8;
    *(volatile unsigned char*)((uintptr_t)x2 + 3u) = (unsigned char)x1;
    return ((unsigned long long)(unsigned)x8 << 32) | (unsigned)x1;
}
