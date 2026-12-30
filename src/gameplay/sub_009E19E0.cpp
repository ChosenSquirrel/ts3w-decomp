#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_009E19E0() {
    unsigned r_eax = 0;
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    r_eax = *(const unsigned*)(uintptr_t)0x11E9AF0u;
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_D;
    r_eax = ((r_eax) + (0x10u));
    return r_eax;
    L_D:
    r_eax = 0u;
    return r_eax;
}
