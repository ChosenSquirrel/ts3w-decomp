#include <stdint.h>
extern "C" unsigned __thiscall sub_00616C10(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_006E0FE0(char* a0, volatile unsigned a1) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 0x104u);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = sub_00616C10((char*)x2);
    unsigned x4 = a1;
    __asm__ volatile("" : "+a"(x4) : : "memory");
    unsigned x5 = (unsigned)(x4) >> (2u);
    __asm__ volatile("" : "+a"(x5) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 0x108u) += (unsigned)x5;
    return (unsigned)x5;
}
