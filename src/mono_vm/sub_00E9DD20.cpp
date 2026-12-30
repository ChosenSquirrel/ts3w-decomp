#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E9DD20(volatile unsigned a1) {
    unsigned x1 = a1;
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 4u);
    unsigned x3 = (unsigned)(x2) >> (0x1Eu);
    unsigned x4 = (unsigned)(x3) & (1u);
    return (unsigned)x4;
}
