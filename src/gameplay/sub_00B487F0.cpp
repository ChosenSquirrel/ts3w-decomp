#include <stdint.h>
extern "C" unsigned __thiscall sub_00C05430(char*, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00B487F0(char* a0, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    unsigned x1 = a2;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = a3;
    __asm__ volatile("" : "+d"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)a0 + ((uintptr_t)x1 * 4u) + 0x44u);
    __asm__ volatile("" : "+c"(x3) : : "memory");
    unsigned x4 = a1;
    __asm__ volatile("" : "+a"(x4) : : "memory");
    unsigned x5 = sub_00C05430((char*)x3, (unsigned)x4, (unsigned)x2);
    return (unsigned)x5;
}
