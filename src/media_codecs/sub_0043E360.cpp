#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __cdecl sub_0043E360(unsigned a1) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = 0x10u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_eax + 0x127u)) != (unsigned char)((unsigned char)r_ecx))) goto L_14;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x70u) |= r_ecx;
    L_14:
    return;
}
