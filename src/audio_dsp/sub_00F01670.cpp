#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00F01670(unsigned a1) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x120B278u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = 0u;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x120B278u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_20;
    *(volatile unsigned*)((uintptr_t)r_ecx + 4u) = r_eax;
    L_20:
    *(volatile unsigned*)(uintptr_t)0x120B278u = r_eax;
    return;
}
