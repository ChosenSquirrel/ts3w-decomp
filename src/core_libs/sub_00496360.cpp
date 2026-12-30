#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00496360(unsigned a1, unsigned a2) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x224u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = a2;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_ecx = r_ecx + (r_edx);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    bool cc1 = ((unsigned)(r_ecx) >= (unsigned)(*(const unsigned*)((uintptr_t)r_eax + 0x218u)));
    *(volatile unsigned*)((uintptr_t)r_eax + 0x21Cu) = r_ecx;
    if (cc1) goto L_2C;
    r_ecx = 0;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 0x214u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x218u) = r_ecx;
    L_2C:
    return;
}
