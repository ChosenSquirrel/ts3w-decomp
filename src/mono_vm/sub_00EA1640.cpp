#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00EA1640(volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x2 + 8u);
    __asm__ volatile("" : "+a"(x3) : : "memory");
    return (unsigned)x3;
}
