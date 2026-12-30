#include <stdint.h>
extern "C" unsigned __thiscall sub_008004D0(char*, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_007F3680(char* a0, volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)a0);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = sub_008004D0((char*)x2, (unsigned)x1, 0u);
    return (unsigned)x3;
}
