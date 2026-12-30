#include <stdint.h>
extern "C" unsigned __thiscall sub_004053D0(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0090AE60(char* a0, volatile unsigned a1) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = a1;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = sub_004053D0((char*)x2, 0u);
    unsigned x4 = *(const volatile unsigned*)((uintptr_t)x1 + 4u);
    __asm__ volatile("" : "+c"(x4) : : "memory");
    unsigned x5 = *(const volatile unsigned*)((uintptr_t)x4);
    __asm__ volatile("" : "+a"(x5) : : "memory");
    unsigned x6 = *(const volatile unsigned*)((uintptr_t)x5 + 0x84u);
    __asm__ volatile("" : "+d"(x6) : : "memory");
    using F8 = unsigned (__thiscall*)(char*, unsigned);
    unsigned x7 = ((F8)x6)((char*)x4, (unsigned)x1);
    return (unsigned)x7;
}
