#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_007C1FC0(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    float f1 = *(const float*)&a1;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile float*)((uintptr_t)r_eax) = f1;
    float f2 = *(const float*)&a2;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 4u) = f2;
    float f3 = 0;
    __asm__ volatile("" : "+x"(f3) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 0x10u) = f3;
    *(volatile float*)((uintptr_t)r_eax + 0xCu) = f3;
    *(volatile float*)((uintptr_t)r_eax + 8u) = f3;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x14u) = 2u;
    return;
}
