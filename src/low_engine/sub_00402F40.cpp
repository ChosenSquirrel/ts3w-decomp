#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00402F40(char* a0) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 4u);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 0x70u);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    return (unsigned)x2;
}
