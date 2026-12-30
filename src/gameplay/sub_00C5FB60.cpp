#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) void __cdecl sub_00C5FB60() {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11ECBC8u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_13;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11ECBCCu;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    unsigned p1 = r_ecx;
    using F2 = unsigned (__cdecl*)(unsigned);
    r_eax = ((F2)r_eax)(p1);
    L_13:
    return;
}
