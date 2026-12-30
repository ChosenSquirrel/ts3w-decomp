#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00F6F790(unsigned a1) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = 0;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((unsigned)(r_eax) != (unsigned)(r_ecx))) goto L_F;
    r_eax = 0x121D768u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    L_F:
    *(volatile unsigned*)((uintptr_t)r_eax) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = r_ecx;
    r_eax = r_eax + (0xCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    using F1 = unsigned (__stdcall*)(unsigned);
    r_eax = (*(F1*)(uintptr_t)0xF95124u)(r_eax);
    return r_eax;
}
