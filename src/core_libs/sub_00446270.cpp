#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00446270(volatile unsigned a1) {
    unsigned x1 = a1;
    unsigned x2 = *(const volatile unsigned*)(uintptr_t)0x11B02ACu;
    *(volatile unsigned*)((uintptr_t)x1) = (unsigned)x2;
    *(volatile unsigned*)(uintptr_t)0x11B02ACu = (unsigned)x1;
    return (unsigned)x1;
}
