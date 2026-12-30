#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_0068EC10(char* a0, unsigned a1, unsigned a2) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x50u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (((r_edx) == 0)) goto L_36;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((int)(r_eax) >= (int)(*(const unsigned*)((uintptr_t)r_ecx + 0x54u)))) goto L_36;
    r_ecx = a2;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = (unsigned)((uintptr_t)r_eax + ((uintptr_t)r_eax * 4u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = (unsigned)((uintptr_t)r_edx + ((uintptr_t)r_eax * 4u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = r_edx;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = r_edx;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = r_edx;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xCu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 0xCu) = r_edx;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x10u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 0x10u) = r_ecx;
    L_36:
    return;
}
