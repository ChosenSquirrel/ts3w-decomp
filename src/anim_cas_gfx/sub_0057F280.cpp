#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0057F280(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x28u);
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_A;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x24u);
    L_A:
    return r_eax;
}
