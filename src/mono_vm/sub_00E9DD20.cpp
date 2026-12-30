#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E9DD20(volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 4u);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned x3 = (unsigned)(x2) >> (0x1Eu);
    __asm__ volatile("" : "+a"(x3) : : "memory");
    unsigned x4 = (unsigned)(x3) & (1u);
    __asm__ volatile("" : "+a"(x4) : : "memory");
    return (unsigned)x4;
}
