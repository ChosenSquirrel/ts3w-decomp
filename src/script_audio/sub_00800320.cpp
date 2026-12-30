#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00800320(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) += 0x10u;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((unsigned)(r_ecx) != (unsigned)(*(const unsigned*)((uintptr_t)r_eax + 8u)))) goto L_26;
    *(volatile unsigned*)((uintptr_t)r_eax + 0xCu) += 4u;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 0xCu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = r_ecx;
    r_ecx = r_ecx + (0x100u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = r_ecx;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = r_ecx;
    L_26:
    return;
}
