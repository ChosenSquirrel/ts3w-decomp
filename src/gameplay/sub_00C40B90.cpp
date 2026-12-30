#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) void __thiscall sub_00C40B90(char* a0, unsigned a1) {
    unsigned r_eax = 0;
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    r_eax = a1;
    bool cc1 = (r_eax == 0);
    *(volatile unsigned*)((uintptr_t)(r_ecx) + 4u) = r_eax;
    if (__builtin_expect(cc1, 0)) goto L_11;
    r_eax = *(const unsigned*)((uintptr_t)(r_eax) + 8u);
    *(volatile unsigned*)((uintptr_t)(r_ecx) + 8u) = r_eax;
    L_11:
    return;
}
