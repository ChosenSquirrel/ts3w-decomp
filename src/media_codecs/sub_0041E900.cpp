#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_0041E900(volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 4u);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x2);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    using F5 = unsigned (__cdecl*)(unsigned, unsigned, unsigned);
    unsigned x4 = ((F5)x3)((unsigned)x1, 0u, 0x118u);
    *(volatile unsigned*)((uintptr_t)x4 + 0x114u) = 0u;
    return (unsigned)x4;
}
