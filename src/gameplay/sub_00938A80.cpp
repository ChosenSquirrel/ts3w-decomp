#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00938A80(char* a0, unsigned a1) {
    unsigned r_eax = 0;
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    r_eax = a1;
    if (__builtin_expect(((int)(r_eax) >= (int)(*(const unsigned*)((uintptr_t)(r_ecx) + 0x11C8u))), 0)) goto L_16;
    r_eax = *(const unsigned*)((uintptr_t)(r_ecx) + ((uintptr_t)(r_eax) * 4u) + 0x1044u);
    return r_eax;
    L_16:
    r_eax = 0u;
    return r_eax;
}
