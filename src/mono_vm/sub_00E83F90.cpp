#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00E83F90(unsigned a1, unsigned a2) {
    unsigned r_eax = 0;
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    r_eax = a2;
    if (__builtin_expect(((unsigned)(r_eax) > (unsigned)(0x2Cu)), 0)) goto L_15;
    r_ecx = a1;
    r_eax = (unsigned)((uintptr_t)(r_eax) + ((uintptr_t)(r_eax) * 2u));
    r_eax = (unsigned)((uintptr_t)(r_ecx) + ((uintptr_t)(r_eax) * 4u) + 0x64u);
    return r_eax;
    L_15:
    r_eax = 0u;
    return r_eax;
}
