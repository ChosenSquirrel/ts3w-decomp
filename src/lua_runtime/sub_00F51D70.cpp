#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __cdecl sub_00F51D70(volatile unsigned a1, volatile unsigned a2) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 0x10u);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = a2;
    __asm__ volatile("" : "+a"(x3) : : "memory");
    *(volatile unsigned char*)((uintptr_t)x3 + 5u) &= 0xFBu;
    unsigned x4 = *(const volatile unsigned*)((uintptr_t)x2 + 0x28u);
    __asm__ volatile("" : "+d"(x4) : : "memory");
    *(volatile unsigned*)((uintptr_t)x3 + 0x18u) = (unsigned)x4;
    *(volatile unsigned*)((uintptr_t)x2 + 0x28u) = (unsigned)x3;
    return ((unsigned long long)(unsigned)x4 << 32) | (unsigned)x3;
}
