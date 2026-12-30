#include <stdint.h>
extern "C" void __cdecl sub_00EC0060(unsigned);
extern "C" unsigned __cdecl sub_006E8330();

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) void __cdecl sub_00EC14C0(unsigned a1) {
    unsigned r_eax = 0;
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_ebx = 0;
    r_ebx = a1;
    unsigned p1 = r_ebx;
    sub_00EC0060(p1);
    r_eax = sub_006E8330();
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_1D;
    *(volatile unsigned char*)((uintptr_t)(r_eax) + 0x26Fu) = (unsigned char)(r_ebx);
    L_1D:
    return;
}
