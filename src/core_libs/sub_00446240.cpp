#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __stdcall sub_00446240(volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x2 + 0x1Cu);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    using F5 = unsigned (__thiscall*)(char*);
    unsigned x4 = ((F5)x3)((char*)x1);
    unsigned x6 = 0;
    __asm__ volatile("" : "+d"(x6) : : "memory");
    return ((unsigned long long)(unsigned)x6 << 32) | (unsigned)x4;
}
