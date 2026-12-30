#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __thiscall sub_00610370(char* a0, volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+d"(x1) : : "memory");
    unsigned x2 = (unsigned)((uintptr_t)a0 + 0xD8u);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x2 + 4u);
    __asm__ volatile("" : "+c"(x3) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 8u) = (unsigned)x3;
    unsigned x4 = (unsigned)((uintptr_t)x1 + 4u);
    __asm__ volatile("" : "+c"(x4) : : "memory");
    *(volatile unsigned*)((uintptr_t)x4) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x2 + 4u) = (unsigned)x4;
    unsigned x5 = *(const volatile unsigned*)((uintptr_t)x1 + 8u);
    __asm__ volatile("" : "+d"(x5) : : "memory");
    *(volatile unsigned*)((uintptr_t)x5) = (unsigned)x4;
    return ((unsigned long long)(unsigned)x5 << 32) | (unsigned)x2;
}
