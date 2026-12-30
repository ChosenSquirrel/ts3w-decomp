#include <stdint.h>
extern "C" unsigned __thiscall sub_004E69D0(char*, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00D82580(volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    unsigned x1 = a3;
    unsigned x2 = a1;
    unsigned x3 = *(const volatile unsigned*)(uintptr_t)0x11D4BC8u;
    unsigned x4 = sub_004E69D0((char*)x3, (unsigned)x2, (unsigned)x1);
    return (unsigned)x4;
}
