#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00EA4BB0(volatile unsigned a1) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    if ((((*(const unsigned char*)(uintptr_t)0x1220E2Cu) & (0x10u)) == 0)) goto L_23;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11F4630u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_23;
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = *(const volatile unsigned*)(uintptr_t)0x11F4678u;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    unsigned p1 = r_ecx;
    unsigned p2 = r_edx;
    using F3 = unsigned (__cdecl*)(unsigned, unsigned);
    r_eax = ((F3)r_eax)(p2, p1);
    L_23:
    return;
}
