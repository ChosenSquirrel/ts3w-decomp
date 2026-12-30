#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_008106D0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    float f1 = *(const volatile float*)(uintptr_t)0x106E33Cu;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 0x1Cu) = f1;
    float f2 = *(const volatile float*)(uintptr_t)0x1165DC0u;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 0x20u) = f2;
    r_ecx = 0;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 0x2Cu) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x30u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x34u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x38u) = 0x1020D78u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x3Cu) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x40u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x44u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x48u) = 0x1020D58u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x4Cu) = r_ecx;
    return;
}
