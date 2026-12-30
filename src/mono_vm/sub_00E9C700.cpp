#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E9C700(volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 4u);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x2 + 0x14u);
    __asm__ volatile("" : "+a"(x3) : : "memory");
    unsigned x4 = (unsigned)(x3) >> (3u);
    __asm__ volatile("" : "+a"(x4) : : "memory");
    unsigned x5 = (unsigned)(x4) & (1u);
    __asm__ volatile("" : "+a"(x5) : : "memory");
    return (unsigned)x5;
}
