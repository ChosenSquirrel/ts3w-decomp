#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00617770(char* a0, volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)a0 + 0x10u);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = 0u - (unsigned)x1;
    __asm__ volatile("" : "+a"(x3) : : "memory");
    unsigned x4 = (unsigned)((int)x3 >> (unsigned char)x2);
    __asm__ volatile("" : "+a"(x4) : : "memory");
    unsigned x5 = 0u - (unsigned)x4;
    __asm__ volatile("" : "+a"(x5) : : "memory");
    return (unsigned)x5;
}
