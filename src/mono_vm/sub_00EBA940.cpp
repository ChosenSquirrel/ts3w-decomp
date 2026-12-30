#include <stdint.h>
extern "C" unsigned __cdecl sub_00EBBE70(unsigned, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00EBA940(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    using F1 = unsigned (__stdcall*)(unsigned);
    r_eax = (*(F1*)(uintptr_t)0xF9512Cu)(0x11F4788u);
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11F47C8u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    unsigned p2 = r_eax;
    unsigned p3 = r_ecx;
    r_eax = sub_00EBBE70(p3, 0xEBA880u, p2);
    using F4 = unsigned (__stdcall*)(unsigned);
    r_eax = (*(F4*)(uintptr_t)0xF95130u)(0x11F4788u);
    return r_eax;
}
