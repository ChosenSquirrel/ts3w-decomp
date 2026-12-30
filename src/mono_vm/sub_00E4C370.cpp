#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E4C370() {
    unsigned x1 = *(const volatile unsigned*)(uintptr_t)0x1234338u;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = (unsigned)(x1) + (-0x8);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    *(volatile unsigned*)(uintptr_t)0x11F3078u = 5u;
    *(volatile unsigned*)(uintptr_t)0x1234340u = (unsigned)x2;
    return (unsigned)x2;
}
