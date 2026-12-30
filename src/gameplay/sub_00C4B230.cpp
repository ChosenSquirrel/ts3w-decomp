#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00C4B230(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (((unsigned)(r_edx) != (unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x58u)))) goto L_23;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (((unsigned)(r_edx) != (unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x60u)))) goto L_23;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0xCu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (((unsigned)(r_edx) != (unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x64u)))) goto L_23;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (((unsigned)(r_edx) == (unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x5Cu)))) goto L_3E;
    L_23:
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x58u) = r_edx;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x5Cu) = r_edx;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x60u) = r_edx;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0xCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x64u) = r_eax;
    *(volatile unsigned char*)((uintptr_t)r_ecx + 0x2Au) = 0u;
    L_3E:
    return r_eax;
}
