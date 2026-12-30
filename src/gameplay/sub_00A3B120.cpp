#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00A3B120(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xE8u);
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_10;
    r_eax = r_eax + (0x490u);
    return r_eax;
    L_10:
    r_eax = 0x1182498u;
    return r_eax;
}
