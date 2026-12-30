#include <stdint.h>
extern "C" unsigned __thiscall sub_00C8FAC0(char*, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00C5BAD0(volatile unsigned a1) {
    unsigned x1 = a1;
    unsigned x2 = *(const volatile unsigned*)(uintptr_t)0x11ED034u;
    unsigned x3 = sub_00C8FAC0((char*)x2, (unsigned)x1, 1u);
    return (unsigned)x3;
}
