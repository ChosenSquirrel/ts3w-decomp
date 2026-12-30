#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_004638B0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(r_eax) == (unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 8u)))) goto L_13;
    *(volatile unsigned short*)((uintptr_t)r_eax) = 0u;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 8u) = r_eax;
    L_13:
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x1Cu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x20u) = r_edx;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x34u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x38u) = r_eax;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x4Cu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x50u) = r_edx;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x64u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x68u) = r_eax;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x7Cu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x80u) = r_edx;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x94u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x98u) = r_eax;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0xACu) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0xB0u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0xB4u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0xB8u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0xBCu) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0xC0u) = r_eax;
    *(volatile unsigned char*)((uintptr_t)r_ecx + 0xCCu) = (unsigned char)r_eax;
    return;
}
