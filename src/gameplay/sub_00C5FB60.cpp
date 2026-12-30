#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), minsize, no_stack_protector)) void __cdecl sub_00C5FB60() {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11ECBC8u;
    if (((r_eax) == 0)) goto L_13;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11ECBCCu;
    unsigned p1 = r_ecx;
    using F2 = unsigned (__cdecl*)(unsigned);
    r_eax = ((F2)r_eax)(p1);
    L_13:
    return;
}
