#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00B49820(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x68u);
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_11;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x20u);
    r_eax = r_eax - (*(const unsigned*)((uintptr_t)r_ecx + 0x1Cu));
    r_eax = (unsigned)((int)r_eax >> (2u));
    return r_eax;
    L_11:
    r_eax = 0;
    return r_eax;
}
