#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __thiscall sub_006C95D0(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 0x64u);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    unsigned x2 = a1;
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned x3 = (unsigned)(x2) << (5u);
    __asm__ volatile("" : "+a"(x3) : : "memory");
    unsigned x4 = *(const volatile unsigned*)((uintptr_t)x1 + (uintptr_t)x3 + 0x14u);
    __asm__ volatile("" : "+a"(x4) : : "memory");
    unsigned x5 = a2;
    __asm__ volatile("" : "+c"(x5) : : "memory");
    unsigned x6 = *(const volatile unsigned*)((uintptr_t)x5);
    __asm__ volatile("" : "+d"(x6) : : "memory");
    *(volatile unsigned*)((uintptr_t)x4) = (unsigned)x6;
    unsigned x7 = *(const volatile unsigned*)((uintptr_t)x5 + 4u);
    __asm__ volatile("" : "+d"(x7) : : "memory");
    *(volatile unsigned*)((uintptr_t)x4 + 4u) = (unsigned)x7;
    unsigned x8 = *(const volatile unsigned*)((uintptr_t)x5 + 8u);
    __asm__ volatile("" : "+d"(x8) : : "memory");
    *(volatile unsigned*)((uintptr_t)x4 + 8u) = (unsigned)x8;
    unsigned x9 = *(const volatile unsigned*)((uintptr_t)x5 + 0xCu);
    __asm__ volatile("" : "+c"(x9) : : "memory");
    *(volatile unsigned*)((uintptr_t)x4 + 0xCu) = (unsigned)x9;
    return ((unsigned long long)(unsigned)x8 << 32) | (unsigned)x4;
}
