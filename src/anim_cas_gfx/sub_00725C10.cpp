#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_00725C10(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    float f1 = *(const volatile float*)(uintptr_t)0x107A538u;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 0x10u) = f1;
    float f2 = *(const volatile float*)(uintptr_t)0xF98A58u;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 0x14u) = f2;
    float f3 = 0;
    __asm__ volatile("" : "+x"(f3) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 0x1Cu) = 0xFFD154u;
    r_ecx = 0;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = 1u;
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = 0x114C900u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0xCu) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x18u) = r_ecx;
    *(volatile float*)((uintptr_t)r_eax + 0x20u) = f3;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x24u) = (unsigned char)r_ecx;
    *(volatile float*)((uintptr_t)r_eax + 0x28u) = f3;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x30u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x34u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x38u) = r_ecx;
    return;
}
