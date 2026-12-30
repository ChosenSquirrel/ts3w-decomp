#include <stdint.h>
extern "C" unsigned __thiscall sub_004E69D0(char*, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00D70A10(volatile unsigned a1) {
    unsigned x1 = a1;
    unsigned x2 = *(const volatile unsigned*)(uintptr_t)0x11D4BC8u;
    unsigned x3 = sub_004E69D0((char*)x2, (unsigned)x1, 0u);
    return (unsigned)x3;
}
