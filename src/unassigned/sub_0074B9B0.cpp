#include <stdint.h>
extern "C" unsigned __thiscall sub_00935770(char*, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_0074B9B0(unsigned a1) {
    unsigned r_eax = 0;
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    r_ecx = a1;
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_14;
    r_eax = *(const unsigned*)(uintptr_t)0x11E9158u;
    unsigned p1 = r_eax;
    r_eax = sub_00935770((char*)(r_ecx), p1);
    return r_eax;
    L_14:
    r_eax = 0u;
    return r_eax;
}
