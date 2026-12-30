#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __cdecl sub_004E96B0(volatile unsigned a1) {
    unsigned x1 = *(const volatile unsigned*)(uintptr_t)0x11CB8C0u;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    unsigned x2 = a1;
    __asm__ volatile("" : "+d"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x1 + 0x10u);
    __asm__ volatile("" : "+a"(x3) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 0x10u) = (unsigned)x2;
    return ((unsigned long long)(unsigned)x2 << 32) | (unsigned)x3;
}
