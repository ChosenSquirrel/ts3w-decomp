#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_009D76B0(char* a0) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 0x24u);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = (unsigned)(x1) >> (0x1Eu);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    return (unsigned)x2;
}
