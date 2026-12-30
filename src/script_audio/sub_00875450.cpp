#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_00875450(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    float f1 = *(const volatile float*)(uintptr_t)0x107A538u;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = 0x102A890u;
    r_ecx = 0;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned char*)((uintptr_t)r_eax + 4u) = (unsigned char)r_ecx;
    *(volatile float*)((uintptr_t)r_eax + 0x18u) = f1;
    float f2 = *(const volatile float*)(uintptr_t)0xF98A58u;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 0x1Cu) = f2;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x24u) = 0x102A894u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x10u) = 1u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0xCu) = 0x114C900u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x14u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x20u) = r_ecx;
    return;
}
