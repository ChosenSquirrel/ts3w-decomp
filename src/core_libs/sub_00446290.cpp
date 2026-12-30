#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00446290(volatile unsigned a1) {
    unsigned x1 = a1;
    unsigned x2 = *(const volatile unsigned*)(uintptr_t)0x11B02A8u;
    *(volatile unsigned*)((uintptr_t)x1) = (unsigned)x2;
    *(volatile unsigned*)(uintptr_t)0x11B02A8u = (unsigned)x1;
    return (unsigned)x1;
}
