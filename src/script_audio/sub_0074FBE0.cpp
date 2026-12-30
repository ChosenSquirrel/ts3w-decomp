#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_0074FBE0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = 0x1053988u;
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = 0xFF39F8u;
    r_ecx = 0;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = (unsigned)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_ecx = __atomic_exchange_n((unsigned*)((uintptr_t)r_edx), r_ecx, __ATOMIC_SEQ_CST);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    float f1 = 0;
    __asm__ volatile("" : "+x"(f1) : : "memory");
    r_ecx = 0;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 0x14u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0xCu) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x10u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax) = 0x100429Cu;
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = 0x104F3A4u;
    *(volatile unsigned short*)((uintptr_t)r_eax + 0x18u) = (unsigned short)r_ecx;
    *(volatile float*)((uintptr_t)r_eax + 0x50u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x54u) = f1;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x58u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x5Cu) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x60u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x64u) = r_ecx;
    return;
}
