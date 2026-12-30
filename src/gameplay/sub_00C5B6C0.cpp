#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_00C5B6C0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    float f1 = *(const volatile float*)(uintptr_t)0x107A538u;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = 0x1078354u;
    r_ecx = (unsigned)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 8u) = 0x107833Cu;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0xCu) = 0x553u;
    r_edx = 0;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_ecx + 4u) = r_edx;
    *(volatile float*)((uintptr_t)r_eax + 0x24u) = f1;
    float f2 = *(const volatile float*)(uintptr_t)0xF98A58u;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 0x28u) = f2;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x30u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x1Cu) = 1u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x18u) = 0x114C900u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x20u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x2Cu) = r_edx;
    return;
}
