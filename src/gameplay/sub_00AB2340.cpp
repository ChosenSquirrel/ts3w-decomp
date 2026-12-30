#include <stdint.h>
extern "C" unsigned __thiscall sub_00AD4250(char*, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00AB2340(char* a0, volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)a0 + 0x2D4u);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = sub_00AD4250((char*)x2, (unsigned)x1, 1u);
    return (unsigned)x3;
}
