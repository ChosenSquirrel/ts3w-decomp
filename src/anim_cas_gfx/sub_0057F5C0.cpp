#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_0057F5C0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    float f1 = 0;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 0x10u) = f1;
    float f2 = *(const volatile float*)(uintptr_t)0xF9A33Cu;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = r_ecx;
    r_ecx = 0;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 0x14u) = f2;
    float f3 = *(const volatile float*)(uintptr_t)0x10434C4u;
    __asm__ volatile("" : "+x"(f3) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = 0xC1E40008u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0xCu) = r_ecx;
    *(volatile float*)((uintptr_t)r_eax + 0x18u) = f3;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x1Cu) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x20u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x24u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax) = 0xFCB548u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x28u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x30u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x34u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x38u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x3Cu) = r_ecx;
    return;
}
