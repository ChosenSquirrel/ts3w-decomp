#include <stdint.h>
extern "C" unsigned __cdecl sub_00E46A60(unsigned);
extern "C" unsigned __cdecl sub_00E48090(unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00E9FE90(unsigned a1) {
    unsigned r_eax = 0;
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    r_eax = sub_00E46A60(0x10ED090u);
    bool cc1 = (r_eax != 0);
    *(volatile unsigned*)(uintptr_t)0x11F451Cu = r_eax;
    if (__builtin_expect(cc1, 0)) goto L_28;
    r_eax = a1;
    unsigned p2 = r_eax;
    r_eax = sub_00E48090(p2);
    *(volatile unsigned*)(uintptr_t)0x11F451Cu = r_eax;
    L_28:
    return r_eax;
}
