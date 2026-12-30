#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) void __cdecl sub_00F786B0(volatile unsigned a1, volatile unsigned a2) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_27;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x121D8E8u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)(((uintptr_t)r_eax * 8u) + 0x121D7E8u) = r_ecx;
    r_ecx = a2;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)(((uintptr_t)r_eax * 8u) + 0x121D7ECu) = r_ecx;
    r_eax = r_eax + (1u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)(uintptr_t)0x121D8E8u = r_eax;
    L_27:
    return;
}
