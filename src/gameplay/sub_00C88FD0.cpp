#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00C88FD0() {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11ECBC4u;
    if (((r_eax) == 0)) goto L_10;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0xB0u);
    return r_eax;
    L_10:
    r_eax = 0;
    return r_eax;
}
