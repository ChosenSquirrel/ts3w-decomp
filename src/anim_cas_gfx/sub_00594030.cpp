#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __cdecl sub_00594030(volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = a2;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = a3;
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)(((uintptr_t)x1 * 8u) + 0x11CDD30u) = (unsigned)x2;
    *(volatile unsigned*)(((uintptr_t)x1 * 8u) + 0x11CDD34u) = (unsigned)x3;
    return ((unsigned long long)(unsigned)x3 << 32) | (unsigned)x1;
}
