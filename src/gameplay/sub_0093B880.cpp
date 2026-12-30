#include <stdint.h>
extern "C" unsigned __thiscall sub_00C8EC50(char*, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_0093B880(unsigned a1) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11ED034u;
    if (((r_ecx) == 0)) goto L_15;
    r_eax = a1;
    r_eax = sub_00C8EC50((char*)r_ecx, r_eax);
    return r_eax;
    L_15:
    r_eax = 0;
    return r_eax;
}
