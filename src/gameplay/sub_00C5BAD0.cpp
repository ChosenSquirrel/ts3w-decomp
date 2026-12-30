#include <stdint.h>
extern "C" unsigned __thiscall sub_00C8FAC0(char*, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00C5BAD0(volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)(uintptr_t)0x11ED034u;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = sub_00C8FAC0((char*)x2, (unsigned)x1, 1u);
    return (unsigned)x3;
}
