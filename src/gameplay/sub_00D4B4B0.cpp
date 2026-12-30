#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00D4B4B0(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x100u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(r_eax) == (unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x110u)))) goto L_30;
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_eax + 0x1A4u)) != (unsigned)(0u))) goto L_26;
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_eax + 0x1A0u)) != (unsigned)(0u))) goto L_26;
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x5Cu)) == (unsigned char)(0u))) goto L_30;
    L_26:
    r_edx = a1;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x230u) = r_edx;
    L_30:
    return;
}
