#include <stdint.h>
extern "C" unsigned __thiscall sub_00C8BC10(char*, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00C5BAF0(unsigned a1) {
    unsigned r_eax = 0;
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    r_eax = a1;
    r_ecx = *(const unsigned*)(uintptr_t)0x11ED034u;
    unsigned p1 = r_eax;
    r_eax = sub_00C8BC10((char*)(r_ecx), p1);
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_18;
    r_eax = ((r_eax) + (8u));
    return r_eax;
    L_18:
    r_eax = 0x11EB8C0u;
    return r_eax;
}
