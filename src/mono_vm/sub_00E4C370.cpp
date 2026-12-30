#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E4C370() {
    unsigned x1 = *(const volatile unsigned*)(uintptr_t)0x1234338u;
    unsigned x2 = (unsigned)(x1) + (-0x8);
    *(volatile unsigned*)(uintptr_t)0x11F3078u = 5u;
    *(volatile unsigned*)(uintptr_t)0x1234340u = (unsigned)x2;
    return (unsigned)x2;
}
