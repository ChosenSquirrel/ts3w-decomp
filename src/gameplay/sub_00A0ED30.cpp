#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) void __cdecl sub_00A0ED30(volatile unsigned a1) {
    unsigned r_eax;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned short)(*(const unsigned short*)((uintptr_t)r_eax + 0x15514u)) != (unsigned short)(0u)), 0)) goto L_28;
    bool cc1 = ((unsigned short)(*(const unsigned short*)((uintptr_t)r_eax + 0x30A2u)) == (unsigned short)(0u));
    *(volatile unsigned short*)((uintptr_t)r_eax + 0x15514u) = 1u;
    if (__builtin_expect(cc1, 0)) goto L_28;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x30A4u) += -1;
    L_28:
    return;
}
