#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) void __cdecl sub_0043E120(unsigned a1, unsigned a2, unsigned a3) {
    unsigned r_eax = 0;
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    if (__builtin_expect(((unsigned)(a1) == (unsigned)(0u)), 0)) goto L_22;
    r_eax = a2;
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_22;
    r_ecx = a3;
    r_edx = *(const unsigned*)((uintptr_t)(r_ecx));
    *(volatile unsigned*)((uintptr_t)(r_eax) + 0x44u) = r_edx;
    r_ecx = (unsigned)(unsigned char)(*(const unsigned char*)((uintptr_t)(r_ecx) + 4u));
    *(volatile unsigned*)((uintptr_t)(r_eax) + 8u) |= 2u;
    *(volatile unsigned char*)((uintptr_t)(r_eax) + 0x48u) = (unsigned char)(r_ecx);
    L_22:
    return;
}
