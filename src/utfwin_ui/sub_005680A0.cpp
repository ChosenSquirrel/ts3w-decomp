#include <stdint.h>
extern "C" unsigned __cdecl sub_004DDCC0(unsigned, unsigned, unsigned);
extern "C" unsigned __thiscall sub_007D77C0(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_005680A0(char* a0, volatile unsigned a1) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 0x10u);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned x3 = a1;
    __asm__ volatile("" : "+c"(x3) : : "memory");
    unsigned x4 = *(const volatile unsigned*)((uintptr_t)x1 + 8u);
    __asm__ volatile("" : "+d"(x4) : : "memory");
    unsigned x5 = sub_004DDCC0((unsigned)x4, (unsigned)x3, (unsigned)x2);
    unsigned x6 = (unsigned)x1;
    __asm__ volatile("" : "+c"(x6) : : "memory");
    unsigned x7 = sub_007D77C0((char*)x6, (unsigned)x5);
    return (unsigned)x7;
}
