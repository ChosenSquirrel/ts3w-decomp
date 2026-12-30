#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00B16910(char* a0, volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = (unsigned)(a0) + (0x1Cu);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1) = (unsigned)x2;
    return (unsigned)x1;
}
