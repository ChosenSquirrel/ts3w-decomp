#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) void __cdecl sub_00EA4C90() {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11F4678u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_17;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11F4614u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_17;
    unsigned p1 = r_ecx;
    using F2 = unsigned (__cdecl*)(unsigned);
    r_eax = ((F2)r_eax)(p1);
    L_17:
    return;
}
