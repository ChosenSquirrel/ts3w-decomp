#include <stdint.h>
extern "C" unsigned __cdecl sub_00A34930(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_00A1A6E0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x64u)) != (unsigned)(0u)), 0)) goto L_29;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x68u)) != (unsigned)(0u)), 0)) goto L_29;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x6Cu)) != (unsigned)(0u)), 0)) goto L_29;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x60u)) != (unsigned)(0u)), 0)) goto L_29;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x70u)) != (unsigned)(0u)), 0)) goto L_29;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x5Cu)) != (unsigned)(0u)), 0)) goto L_29;
    r_eax = 0;
    return r_eax;
    L_29:
    r_eax = a1;
    r_ecx = r_ecx + (0x5Cu);
    unsigned p1 = r_ecx;
    unsigned p2 = r_eax;
    r_eax = sub_00A34930(p2, p1);
    return r_eax;
}
