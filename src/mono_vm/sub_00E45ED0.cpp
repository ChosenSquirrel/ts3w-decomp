#include <stdint.h>
extern "C" unsigned __cdecl sub_00E45E50(unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00E45ED0(volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    unsigned p1 = r_eax;
    unsigned p2 = r_ecx;
    r_eax = sub_00E45E50(p2, p1);
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_17;
    return;
    L_17:
    r_edx = a3;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_ecx = a4;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 0x20u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x1Cu) = r_ecx;
    return;
}
