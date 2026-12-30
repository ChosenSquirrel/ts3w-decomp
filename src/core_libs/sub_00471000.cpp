#include <stdint.h>
extern "C" unsigned __cdecl sub_004B96F0(unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_00471000(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x48u);
    if (((r_eax) == 0)) goto L_B;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x18u);
    return r_eax;
    L_B:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    r_eax = sub_004B96F0(r_eax);
    return r_eax;
}
