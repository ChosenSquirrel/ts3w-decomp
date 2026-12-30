#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00AAB640() {
    unsigned r_eax = 0;
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    r_eax = *(const unsigned*)(uintptr_t)0x11EB490u;
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_D;
    r_eax = ((r_eax) + (0x14u));
    return r_eax;
    L_D:
    r_eax = 0u;
    return r_eax;
}
