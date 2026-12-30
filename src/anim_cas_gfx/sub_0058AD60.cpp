#include <stdint.h>
extern "C" unsigned __cdecl sub_0058AAD0(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_0058AD60(volatile unsigned a1, volatile unsigned a2) {
    unsigned x1 = a2;
    unsigned x2 = a1;
    unsigned x3 = *(const volatile unsigned*)(uintptr_t)0x114FAB0u;
    unsigned x4 = sub_0058AAD0((unsigned)x3, (unsigned)x2, (unsigned)x1);
    return (unsigned)x4;
}
