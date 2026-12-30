#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_00523340(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    float f1 = *(const volatile float*)(uintptr_t)0x107A538u;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = 0xFBEC80u;
    *(volatile unsigned*)((uintptr_t)r_eax) = 0xFBC940u;
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = 0xFBC928u;
    r_ecx = 0;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = r_ecx;
    *(volatile float*)((uintptr_t)r_eax + 0x4Cu) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x50u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x54u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x58u) = f1;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x5Cu) = 0xFF000000u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x18u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x14u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x20u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x1Cu) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x28u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x24u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x30u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x2Cu) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x38u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x34u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x40u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x3Cu) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x48u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x44u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x10u) = 0xFFFFFFFFu;
    *(volatile unsigned*)((uintptr_t)r_eax + 0xCu) = 2u;
    return;
}
