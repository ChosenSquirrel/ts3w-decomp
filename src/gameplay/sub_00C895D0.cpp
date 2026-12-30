#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00C895D0(char* a0) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 0x2Cu);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = (unsigned)(x1) >> (2u);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned x3 = (unsigned)(x2) & (1u);
    __asm__ volatile("" : "+a"(x3) : : "memory");
    return (unsigned)x3;
}
