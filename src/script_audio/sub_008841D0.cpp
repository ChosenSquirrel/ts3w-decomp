#include <stdint.h>
extern "C" unsigned __thiscall sub_00405A50(char*, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_008841D0(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    r_ecx = r_ecx + (0x1Cu);
    if (((unsigned)(r_eax) == (unsigned)(r_ecx))) goto L_17;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax);
    r_eax = sub_00405A50((char*)r_ecx, r_eax, r_edx);
    L_17:
    return r_eax;
}
