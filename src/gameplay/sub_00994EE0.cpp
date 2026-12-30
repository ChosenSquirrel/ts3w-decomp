#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00994EE0(volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 0xCu);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned x3 = (unsigned)(x2) >> (0x1Bu);
    __asm__ volatile("" : "+a"(x3) : : "memory");
    return (unsigned)x3;
}
