#include <stdint.h>
extern "C" unsigned __thiscall sub_00C8FAC0(char*, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00C5BB30(unsigned a1) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11ED034u;
    r_eax = sub_00C8FAC0((char*)r_ecx, r_eax, 1u);
    if (((r_eax) == 0)) goto L_1D;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x98u);
    return r_eax;
    L_1D:
    r_eax = 7u;
    return r_eax;
}
