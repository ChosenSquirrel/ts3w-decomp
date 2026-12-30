#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00F4EA60(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 4u);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = a2;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = a1;
    __asm__ volatile("" : "+d"(x3) : : "memory");
    using F5 = unsigned (__cdecl*)(unsigned, unsigned, unsigned);
    unsigned x4 = (*(F5*)(uintptr_t)0xF95628u)((unsigned)x3, (unsigned)x2, (unsigned)x1);
    return (unsigned)x4;
}
