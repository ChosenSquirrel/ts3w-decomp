#include <stdint.h>
extern "C" unsigned __thiscall sub_00C8FAC0(char*, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned char __cdecl sub_00C5C440(unsigned a1) {
    unsigned r_eax = 0;
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    r_eax = a1;
    r_ecx = *(const unsigned*)(uintptr_t)0x11ED034u;
    unsigned p1 = r_eax;
    r_eax = sub_00C8FAC0((char*)(r_ecx), p1, 1u);
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_22;
    r_eax = *(const unsigned*)((uintptr_t)(r_eax) + 0x90u);
    r_eax = ((r_eax) >> (0xAu));
    r_eax = (unsigned)((unsigned char)(r_eax) & (unsigned char)(1u));
    return (unsigned char)(r_eax);
    L_22:
    r_eax = (unsigned)(unsigned char)(1u);
    return (unsigned char)(r_eax);
}
