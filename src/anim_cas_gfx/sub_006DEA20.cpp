#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __thiscall sub_006DEA20(char* a0, volatile unsigned a1) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 4u);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = a1;
    __asm__ volatile("" : "+d"(x2) : : "memory");
    *(volatile unsigned*)((uintptr_t)x2 + 8u) = (unsigned)x1;
    unsigned x3 = (unsigned)((uintptr_t)x2 + 4u);
    __asm__ volatile("" : "+a"(x3) : : "memory");
    *(volatile unsigned*)((uintptr_t)x3) = (unsigned)a0;
    *(volatile unsigned*)((uintptr_t)a0 + 4u) = (unsigned)x3;
    unsigned x4 = *(const volatile unsigned*)((uintptr_t)x2 + 8u);
    __asm__ volatile("" : "+c"(x4) : : "memory");
    *(volatile unsigned*)((uintptr_t)x4) = (unsigned)x3;
    return ((unsigned long long)(unsigned)x2 << 32) | (unsigned)x3;
}
