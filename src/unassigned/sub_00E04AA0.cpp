#include <stdint.h>
extern "C" unsigned __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00E04AA0(unsigned a1, unsigned a2, unsigned a3) {
    unsigned r_eax = 0;
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_esi = 0;
    r_esi = a2;
    unsigned p1 = r_esi;
    r_eax = sub_00D89D40(0xC4B71485u, p1);
    if (__builtin_expect((((unsigned char)(r_eax)) == 0), 0)) goto L_31;
    r_eax = a3;
    r_ecx = a1;
    unsigned p2 = r_eax;
    unsigned p3 = r_esi;
    unsigned p4 = r_ecx;
    r_eax = sub_00D9A890(p4, 0x10u, p3, p2);
    *(volatile unsigned*)(uintptr_t)0x11F1794u = r_eax;
    L_31:
    return r_eax;
}
