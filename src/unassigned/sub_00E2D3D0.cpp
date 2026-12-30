#include <stdint.h>
extern "C" unsigned __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00E2D3D0(unsigned a1, unsigned a2, unsigned a3) {
    unsigned r_eax = 0;
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_esi = 0;
    r_esi = a2;
    unsigned p1 = r_esi;
    r_eax = sub_00D89D40(0xAA1A0CEDu, p1);
    if (__builtin_expect((((unsigned char)(r_eax)) == 0), 0)) goto L_31;
    r_eax = a3;
    r_ecx = a1;
    unsigned p2 = r_eax;
    unsigned p3 = r_esi;
    unsigned p4 = r_ecx;
    r_eax = sub_00D9A890(p4, 0x13u, p3, p2);
    *(volatile unsigned*)(uintptr_t)0x11F275Cu = r_eax;
    L_31:
    return r_eax;
}
