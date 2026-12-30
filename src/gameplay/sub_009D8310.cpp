#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_009D8310(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x1Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = sub_004E3F90(0x1Cu, r_eax, 0u, 0u, 0xF98980u, 0xE7u);
    if (((r_eax) == 0)) goto L_46;
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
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
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x10u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 0x10u) = r_edx;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x14u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 0x14u) = r_ecx;
    L_46:
    *(volatile unsigned*)((uintptr_t)r_eax + 0x18u) = 0u;
    return;
}
