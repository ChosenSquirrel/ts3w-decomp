#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00875A70() {
    unsigned r_eax;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11D9734u;
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_F;
    r_eax = r_eax + (-0x370);
    return r_eax;
    L_F:
    r_eax = 0;
    return r_eax;
}
