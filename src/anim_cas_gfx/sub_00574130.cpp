#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00574130(char* a0, volatile unsigned a1) {
    unsigned r_eax = 0;
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    r_ecx = *(const volatile unsigned*)((uintptr_t)(r_ecx) + 0xCu);
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_16;
    r_eax = a1;
    r_eax = (unsigned)((uintptr_t)(r_eax) + ((uintptr_t)(r_eax) * 2u));
    r_eax = ((r_eax) << (4u));
    r_eax = ((r_eax) + (r_ecx));
    return r_eax;
    L_16:
    r_eax = 0u;
    return r_eax;
}
