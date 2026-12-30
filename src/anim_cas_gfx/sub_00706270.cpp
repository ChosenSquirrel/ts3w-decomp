#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_00706270(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    float f1 = *(const volatile float*)(uintptr_t)0xF9D594u;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = 0;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 0x24u) = f1;
    float f2 = *(const volatile float*)(uintptr_t)0xFED3B0u;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = 0x115B2F8u;
    *(volatile unsigned*)((uintptr_t)r_eax) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x1Cu) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x20u) = r_ecx;
    *(volatile float*)((uintptr_t)r_eax + 0x28u) = f2;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x2Cu) = (unsigned char)r_ecx;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x2Du) = (unsigned char)r_ecx;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x2Eu) = (unsigned char)r_ecx;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x2Fu) = (unsigned char)r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0xCu) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x10u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x14u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x18u) = r_ecx;
    return;
}
