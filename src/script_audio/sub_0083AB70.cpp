#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_0083AB70(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_46;
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_eax + 0x44u)) == (unsigned)(0u))) goto L_46;
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_eax + 0x40u)) == (unsigned)(0u))) goto L_46;
    if (((unsigned)(r_eax) != (unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x48u)))) goto L_2D;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x48u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_edx + 0x40u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (((r_edx) == 0)) goto L_28;
    r_edx = r_edx + (-0x40);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    goto L_2A;
    L_28:
    r_edx = 0;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    L_2A:
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x48u) = r_edx;
    L_2D:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x44u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x40u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_edx + 4u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x40u) = 0u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x44u) = 0u;
    L_46:
    return;
}
