#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_007BFB30(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    float f1 = *(const volatile float*)(uintptr_t)0x10169C8u;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 0xCu) = 0x10169B8u;
    *(volatile float*)((uintptr_t)r_eax + 0x10u) = f1;
    float f2 = *(const volatile float*)(uintptr_t)0x10F5B10u;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 0x14u) = f2;
    float f3 = *(const volatile float*)(uintptr_t)0xFED328u;
    __asm__ volatile("" : "+x"(f3) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 0x1Cu) = f3;
    float f4 = 0;
    __asm__ volatile("" : "+x"(f4) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = 0x11C7E54u;
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = 0x11C7E54u;
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = 0x11C7E55u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x18u) = 0x4B0u;
    *(volatile float*)((uintptr_t)r_eax + 0x20u) = f4;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x24u) = 0x1BCu;
    return;
}
