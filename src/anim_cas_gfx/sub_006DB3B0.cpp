#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_006DB3B0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    float f1 = *(const volatile float*)(uintptr_t)0x107A538u;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = 0;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0xCu) = r_ecx;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x10u) = (unsigned char)r_ecx;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x11u) = (unsigned char)r_ecx;
    *(volatile float*)((uintptr_t)r_eax + 0x24u) = f1;
    float f2 = *(const volatile float*)(uintptr_t)0xF98A58u;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 0x28u) = f2;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x30u) = 0xFF6EA0u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x1Cu) = 1u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x18u) = 0x114C900u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x20u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x2Cu) = r_ecx;
    return;
}
