#include <stdint.h>
extern "C" unsigned __thiscall sub_005C9610(char*, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_005E0170(char* a0, unsigned a1, unsigned a2) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x20u);
    if (((r_ecx) == 0)) goto L_1B;
    r_eax = a2;
    r_edx = a1;
    r_eax = sub_005C9610((char*)r_ecx, r_edx, r_eax, 0u);
    return r_eax;
    L_1B:
    r_eax = 0;
    return r_eax;
}
