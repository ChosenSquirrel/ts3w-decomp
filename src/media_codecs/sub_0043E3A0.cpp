#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_0043E3A0(unsigned a1) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_eax + 0x123u)) == (unsigned char)(0u))) goto L_17;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x70u) |= 2u;
    r_eax = 7u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_17:
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
