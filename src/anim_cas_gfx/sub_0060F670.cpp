#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __thiscall sub_0060F670(char* a0, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+d"(x1) : : "memory");
    unsigned x2 = (unsigned)((uintptr_t)a0 + 0xF58u);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1) = (unsigned)x2;
    unsigned x3 = a2;
    __asm__ volatile("" : "+d"(x3) : : "memory");
    unsigned x4 = (unsigned)((uintptr_t)a0 + 0x1158u);
    __asm__ volatile("" : "+a"(x4) : : "memory");
    *(volatile unsigned*)((uintptr_t)x3) = (unsigned)x4;
    unsigned x5 = a3;
    __asm__ volatile("" : "+a"(x5) : : "memory");
    unsigned x6 = (unsigned)(a0) + (0x1358u);
    __asm__ volatile("" : "+c"(x6) : : "memory");
    *(volatile unsigned*)((uintptr_t)x5) = (unsigned)x6;
    return ((unsigned long long)(unsigned)x3 << 32) | (unsigned)x5;
}
