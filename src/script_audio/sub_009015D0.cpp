#include <stdint.h>
extern "C" unsigned __thiscall sub_004053D0(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_009015D0(char* a0, volatile unsigned a1) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = a1;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = sub_004053D0((char*)x2, 1u);
    unsigned x4 = *(const volatile unsigned*)((uintptr_t)x1 + 4u);
    __asm__ volatile("" : "+c"(x4) : : "memory");
    unsigned x5 = *(const volatile unsigned*)((uintptr_t)x4);
    __asm__ volatile("" : "+d"(x5) : : "memory");
    unsigned x6 = *(const volatile unsigned*)((uintptr_t)x3);
    __asm__ volatile("" : "+a"(x6) : : "memory");
    unsigned x7 = *(const volatile unsigned*)((uintptr_t)x5 + 0x94u);
    __asm__ volatile("" : "+d"(x7) : : "memory");
    using F9 = unsigned (__thiscall*)(char*, unsigned);
    unsigned x8 = ((F9)x7)((char*)x4, (unsigned)x6);
    unsigned x10 = *(const volatile unsigned*)((uintptr_t)x1 + 0xCu);
    __asm__ volatile("" : "+c"(x10) : : "memory");
    *(volatile unsigned*)((uintptr_t)x10 + 0x78u) = (unsigned)x8;
    return (unsigned)x8;
}
