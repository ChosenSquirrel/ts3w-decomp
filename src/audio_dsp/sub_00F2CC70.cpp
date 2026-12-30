#include <stdint.h>
extern "C" unsigned __cdecl sub_00F2CB70(unsigned);

extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00F2CC70(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_1A;
    unsigned p1 = r_eax;
    r_eax = sub_00F2CB70(p1);
    *(volatile unsigned*)((uintptr_t)r_esi) = 0u;
    L_1A:
    return;
}
