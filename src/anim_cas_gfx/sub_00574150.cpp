#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00574150(char* a0, volatile unsigned a1) {
    unsigned r_eax = 0;
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    r_edx = *(const volatile unsigned*)((uintptr_t)(r_ecx) + 0xCu);
    if (__builtin_expect(((r_edx) == 0), 0)) goto L_1A;
    r_eax = a1;
    r_eax = (unsigned)((uintptr_t)(r_eax) + ((uintptr_t)(r_eax) * 2u));
    r_eax = ((r_eax) << (4u));
    *(volatile unsigned char*)((uintptr_t)(r_ecx) + 0x10u) = 1u;
    r_eax = ((r_eax) + (r_edx));
    return r_eax;
    L_1A:
    r_eax = 0u;
    return r_eax;
}
