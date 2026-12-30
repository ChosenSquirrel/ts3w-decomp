#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00A0DB90(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x3048u);
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_1D;
    unsigned p1 = r_esi;
    using F2 = unsigned (__cdecl*)(unsigned);
    r_eax = ((F2)r_eax)(p1);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x16164u) = r_eax;
    return r_eax;
    L_1D:
    r_eax = 0;
    return r_eax;
}
