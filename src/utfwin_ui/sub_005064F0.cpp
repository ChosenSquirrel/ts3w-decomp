#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_005064F0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_edx = a1;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    float f1 = 0;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = 0xFBA310u;
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0xCu) = 0xFFFFFFFFu;
    r_ecx = 0;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = r_ecx;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x10u) = (unsigned char)r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x24u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x28u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x2Cu) = r_ecx;
    *(volatile float*)((uintptr_t)r_eax + 0x14u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x18u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x1Cu) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x20u) = f1;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x30u) = 0xFBA2F8u;
    return;
}
