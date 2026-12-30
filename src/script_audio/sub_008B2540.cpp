#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) void __thiscall sub_008B2540(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xFBCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = a1;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_edx);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0xFBCu) += 4u;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xFBCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (((unsigned)(r_eax) != (unsigned)(r_edx))) goto L_2A;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0xFBCu) = r_eax;
    L_2A:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xFB8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0xFBCu)) != (unsigned)(r_eax))) goto L_50;
    r_eax = r_eax + (4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    bool cc1 = ((unsigned)(r_eax) != (unsigned)(r_edx));
    *(volatile unsigned*)((uintptr_t)r_ecx + 0xFB8u) = r_eax;
    if (cc1) goto L_57;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0xFB8u) = r_edx;
    return;
    L_50:
    *(volatile unsigned*)((uintptr_t)r_ecx + 0xFC0u) += 1u;
    L_57:
    return;
}
