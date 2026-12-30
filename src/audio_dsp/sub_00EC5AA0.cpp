#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_00EC5AA0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    float f1 = 0;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = 0x10u;
    r_ecx = 0;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned char*)((uintptr_t)r_eax + 0xCu) = (unsigned char)r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x10u) = 0x10F3E10u;
    *(volatile float*)((uintptr_t)r_eax + 0x14u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x18u) = f1;
    *(volatile unsigned*)((uintptr_t)r_eax) = 0x10F3EFCu;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x10u) = 0x10F3EE8u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x1Cu) = r_ecx;
    return;
}
