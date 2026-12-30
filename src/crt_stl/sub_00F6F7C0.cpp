#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00F6F7C0(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_edx;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_D;
    r_eax = 0x121D768u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    L_D:
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = 0u;
    r_eax = r_eax + (0xCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_eax;
    using F2 = unsigned (__stdcall*)(unsigned);
    r_eax = (*(F2*)(uintptr_t)0xF95128u)(p1);
    return r_eax;
}
