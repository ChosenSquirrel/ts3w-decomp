#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_0086E3F0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    float f1 = 0;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = 0xFA1B84u;
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = 0x107396Cu;
    r_ecx = 0;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 0xCu) = r_ecx;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x10u) = 1u;
    *(volatile float*)((uintptr_t)r_eax + 0x14u) = f1;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x18u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x1Cu) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax) = 0x1029B50u;
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = 0x1029EE0u;
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = 0x1029888u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x20u) = r_ecx;
    return;
}
