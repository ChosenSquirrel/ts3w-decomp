#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_0072DB40(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    float f1 = *(const volatile float*)(uintptr_t)0x107A538u;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 0x10u) = f1;
    float f2 = *(const volatile float*)(uintptr_t)0xF98A58u;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 0x14u) = f2;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x1Cu) = 0xFFD980u;
    r_ecx = 0;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = 1u;
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = 0x114C900u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0xCu) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x18u) = r_ecx;
    r_edx = (unsigned)((uintptr_t)r_eax + 0x20u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_ecx = __atomic_exchange_n((unsigned*)((uintptr_t)r_edx), r_ecx, __ATOMIC_SEQ_CST);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    return;
}
