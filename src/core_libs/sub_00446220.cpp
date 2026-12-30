#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __stdcall sub_00446220(volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned x3 = a2;
    __asm__ volatile("" : "+d"(x3) : : "memory");
    unsigned x4 = *(const volatile unsigned*)((uintptr_t)x2 + 0x28u);
    __asm__ volatile("" : "+a"(x4) : : "memory");
    using F6 = unsigned (__thiscall*)(char*, unsigned, unsigned);
    unsigned x5 = ((F6)x4)((char*)x1, (unsigned)x3, 0u);
    return (unsigned)x5;
}
