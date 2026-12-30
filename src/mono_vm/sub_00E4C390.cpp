#include <stdint.h>
extern "C" void __cdecl sub_00E4DDF0(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00E4C390(volatile unsigned a1) {
    unsigned r_eax = 0;
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    bool cc1 = ((unsigned)(*(const unsigned*)(uintptr_t)0x11F30B4u) == (unsigned)(0u));
    *(volatile unsigned*)(uintptr_t)0x11F3078u = 5u;
    *(volatile unsigned*)(uintptr_t)0x11F307Cu = 1u;
    if (__builtin_expect(cc1, 0)) goto L_3A;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11F3074u;
    unsigned p2 = r_eax;
    sub_00E4DDF0(0x108D994u, p2, 0u, 0u, 0u, 0u, 0u);
    L_3A:
    r_eax = a1;
    r_eax = ((r_eax) + (-0x1000));
    return r_eax;
}
