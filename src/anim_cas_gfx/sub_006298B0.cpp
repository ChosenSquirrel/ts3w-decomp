#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_006298B0(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = 0;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (((unsigned)(r_ecx) != (unsigned)(r_edx))) goto L_11;
    r_ecx = 0xF98974u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    L_11:
    float f1 = 0.0f;
    __asm__ volatile("" : "+x"(f1) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0xCu) = r_ecx;
    *(volatile float*)((uintptr_t)r_eax + 0x10u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x14u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x18u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x1Cu) = f1;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x20u) = 1u;
    return;
}
