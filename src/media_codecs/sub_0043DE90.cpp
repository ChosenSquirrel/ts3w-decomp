#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __cdecl sub_0043DE90(unsigned a1, unsigned a2, unsigned a3) {
    unsigned r_eax = 0;
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    if (__builtin_expect(((unsigned)(a1) == (unsigned)(0u)), 0)) goto L_1A;
    r_eax = a2;
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_1A;
    r_ecx = a3;
    *(volatile unsigned*)((uintptr_t)(r_eax) + 8u) |= 0x40u;
    *(volatile unsigned*)((uintptr_t)(r_eax) + 0x7Cu) = r_ecx;
    L_1A:
    return;
}
