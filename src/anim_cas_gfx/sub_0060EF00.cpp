#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0060EF00(char* a0) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 0xCu);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)a0 + 0xE0u);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x1);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    unsigned x4 = *(const volatile unsigned*)((uintptr_t)x3 + 0xC0u);
    __asm__ volatile("" : "+d"(x4) : : "memory");
    unsigned x5 = (unsigned)(x2) + (4u);
    __asm__ volatile("" : "+c"(x5) : : "memory");
    using F7 = unsigned (__thiscall*)(char*, unsigned, unsigned);
    unsigned x6 = ((F7)x4)((char*)x5, (unsigned)x1, (unsigned)x5);
    return (unsigned)x6;
}
