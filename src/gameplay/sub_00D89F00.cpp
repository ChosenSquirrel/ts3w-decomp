#include <stdint.h>
extern "C" unsigned __cdecl sub_00E82680(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00D89F00(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x20u)) != (unsigned)(0u)), 0)) goto L_17;
    unsigned p1 = r_esi;
    r_eax = sub_00E82680(p1);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x20u) = r_eax;
    L_17:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x20u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
