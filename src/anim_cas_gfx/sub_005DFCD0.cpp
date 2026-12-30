#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __stdcall sub_005DFCD0(volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4, volatile unsigned a5, volatile unsigned a6) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = 0;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 4u) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 8u) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 0xCu) = (unsigned)x2;
    return (unsigned)x1;
}
