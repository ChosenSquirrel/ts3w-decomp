#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E83F10(volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 0x2Cu);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x2 + 0x118u);
    __asm__ volatile("" : "+a"(x3) : : "memory");
    return (unsigned)x3;
}
