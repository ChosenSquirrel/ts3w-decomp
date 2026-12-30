#include <stdint.h>
extern "C" unsigned __thiscall sub_00C8EB10(char*, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __stdcall sub_00C4B8D0(unsigned a1) {
    unsigned r_eax = 0;
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    r_eax = a1;
    r_ecx = *(const unsigned*)(uintptr_t)0x11ED034u;
    unsigned p1 = r_eax;
    r_eax = sub_00C8EB10((char*)(r_ecx), 2u, p1, 1u);
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_20;
    r_eax = ((r_eax) + (0x90u));
    return r_eax;
    L_20:
    r_eax = 0x11ECB18u;
    return r_eax;
}
