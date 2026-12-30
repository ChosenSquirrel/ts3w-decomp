#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_0086ECD0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    float f1 = 0;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = 0xFA1B84u;
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = 0x107396Cu;
    r_ecx = 0;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 0xCu) = r_ecx;
    r_edx = 1u;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 0x14u) = f1;
    float f2 = *(const volatile float*)(uintptr_t)0xF98A58u;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x10u) = (unsigned char)r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x18u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x1Cu) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax) = 0x1029DB0u;
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = 0x1029EE0u;
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = 0x1029888u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x20u) = r_ecx;
    *(volatile float*)((uintptr_t)r_eax + 0x2Cu) = f2;
    float f3 = *(const volatile float*)(uintptr_t)0xF988ECu;
    __asm__ volatile("" : "+x"(f3) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 0x24u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x28u) = r_edx;
    *(volatile float*)((uintptr_t)r_eax + 0x30u) = f3;
    return;
}
