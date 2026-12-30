#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_0045F940(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_edx = *(const unsigned*)((uintptr_t)r_ecx);
    if (__builtin_expect(((unsigned)(r_edx) >= (unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 4u))), 0)) goto L_10;
    r_eax = (unsigned)(*(const signed char*)((uintptr_t)r_edx));
    r_edx = r_edx + (1u);
    *(volatile unsigned*)((uintptr_t)r_ecx) = r_edx;
    return r_eax;
    L_10:
    r_eax = 0;
    return r_eax;
}
