#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00951400(char* a0, volatile unsigned a1) {
    unsigned r_eax = 0;
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    r_eax = a1;
    if (__builtin_expect(((unsigned)(r_eax) >= (unsigned)(*(const unsigned*)((uintptr_t)(r_ecx) + 8u))), 0)) goto L_15;
    r_ecx = *(const volatile unsigned*)((uintptr_t)(r_ecx) + 0xCu);
    r_eax = (unsigned)((uintptr_t)(r_eax) + ((uintptr_t)(r_eax) * 2u));
    r_eax = (unsigned)((uintptr_t)(r_ecx) + ((uintptr_t)(r_eax) * 8u));
    return r_eax;
    L_15:
    r_eax = 0u;
    return r_eax;
}
