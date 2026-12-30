#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) void __thiscall sub_00410000(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    bool cc1 = ((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x20u)) != (unsigned)(0u));
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x1Cu) = 1u;
    if (cc1) goto L_25;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x70u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p2 = r_eax;
    using F3 = unsigned (__stdcall*)(unsigned, unsigned, unsigned);
    r_eax = (*(F3*)(uintptr_t)0xF95928u)(p2, 0u, 0u);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x70u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    unsigned p4 = r_ecx;
    using F5 = unsigned (__stdcall*)(unsigned);
    r_eax = (*(F5*)(uintptr_t)0xF95920u)(p4);
    L_25:
    return;
}
