#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __thiscall sub_00952E60(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = a2;
    __asm__ volatile("" : "+d"(x2) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1) = (unsigned)a0;
    unsigned x3 = 0;
    __asm__ volatile("" : "+c"(x3) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 8u) = (unsigned)x3;
    *(volatile unsigned char*)((uintptr_t)x1 + 4u) = (unsigned char)x3;
    unsigned x4 = *(const volatile unsigned*)((uintptr_t)x1);
    __asm__ volatile("" : "+c"(x4) : : "memory");
    unsigned x5 = (unsigned)(x4) + (0x48u);
    __asm__ volatile("" : "+c"(x5) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 0xCu) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 8u) = (unsigned)x5;
    return ((unsigned long long)(unsigned)x2 << 32) | (unsigned)x1;
}
