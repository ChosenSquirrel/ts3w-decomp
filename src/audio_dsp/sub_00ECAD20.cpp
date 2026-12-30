#include <stdint.h>
extern "C" unsigned __thiscall sub_0040D400(char*, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00ECAD20(unsigned a1, unsigned a2, unsigned a3) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_ecx = a1;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    if (((unsigned)(r_eax) != (unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 4u)))) goto L_1D;
    r_edx = a2;
    *(volatile unsigned*)((uintptr_t)r_ecx + 4u) = r_eax;
    r_eax = (unsigned)&a3;
    unsigned p1 = r_eax;
    unsigned p2 = r_edx;
    r_eax = sub_0040D400((char*)r_ecx, p2, p1);
    L_1D:
    return r_eax;
}
