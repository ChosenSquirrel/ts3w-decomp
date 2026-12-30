#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00C5FB40(volatile unsigned a1, volatile unsigned a2) {
    unsigned x1 = a1;
    unsigned x2 = a2;
    *(volatile unsigned*)(uintptr_t)0x11ECBC8u = (unsigned)x1;
    *(volatile unsigned*)(uintptr_t)0x11ECBCCu = (unsigned)x2;
    return (unsigned)x1;
}
