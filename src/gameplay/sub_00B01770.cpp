#include <stdint.h>
extern "C" unsigned __thiscall sub_00C8EC50(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00B01770(volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)(uintptr_t)0x11ED034u;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = (unsigned)(x1) + (0x18u);
    __asm__ volatile("" : "+a"(x3) : : "memory");
    unsigned x4 = sub_00C8EC50((char*)x2, (unsigned)x3);
    return (unsigned)x4;
}
