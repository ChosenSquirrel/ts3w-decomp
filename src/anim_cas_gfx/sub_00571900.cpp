#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00571900(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_eax + 0x1Cu)) != (unsigned)(0u))) goto L_10;
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_eax + 0x18u)) == (unsigned)(0u))) goto L_42;
    L_10:
    if (((unsigned)(r_eax) != (unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x10u)))) goto L_29;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x10u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_edx + 0x18u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (((r_edx) == 0)) goto L_24;
    r_edx = r_edx + (-0x18);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    goto L_26;
    L_24:
    r_edx = 0;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    L_26:
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x10u) = r_edx;
    L_29:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x1Cu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x18u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_edx + 4u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x1Cu) = 0u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x18u) = 0u;
    L_42:
    return;
}
