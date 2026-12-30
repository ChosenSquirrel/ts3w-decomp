#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_00C6FB60(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    float f1 = *(const volatile float*)(uintptr_t)0x107A538u;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    float f2 = *(const volatile float*)(uintptr_t)0xF98A58u;
    __asm__ volatile("" : "+x"(f2), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = 0x1079C70u;
    *(volatile float*)((uintptr_t)r_eax + 0x14u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x18u) = f2;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x20u) = 0x1079C5Cu;
    *(volatile unsigned*)((uintptr_t)r_eax + 0xCu) = 1u;
    r_ecx = 0;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 0x10u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x1Cu) = r_ecx;
    r_edx = 0x114C900u;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = r_edx;
    *(volatile float*)((uintptr_t)r_eax + 0x34u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x38u) = f2;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x40u) = 0x1079C5Cu;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x2Cu) = 1u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x28u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x30u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x3Cu) = r_ecx;
    return;
}
