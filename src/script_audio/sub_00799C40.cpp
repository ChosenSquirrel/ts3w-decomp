#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00799C40(char* a0, volatile unsigned a1) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = a1;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x1 + ((uintptr_t)x2 * 8u) + 4u);
    __asm__ volatile("" : "+a"(x3) : : "memory");
    return (unsigned)x3;
}
