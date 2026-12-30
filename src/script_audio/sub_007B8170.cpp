#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_007B8170(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    float f1 = *(const volatile float*)(uintptr_t)0xFAA210u;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = 0;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile float*)((uintptr_t)r_eax) = f1;
    *(volatile float*)((uintptr_t)r_eax + 4u) = f1;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x18u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x1Cu) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x20u) = r_ecx;
    *(volatile float*)((uintptr_t)r_eax + 0xCu) = f1;
    *(volatile float*)((uintptr_t)r_eax + 8u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x14u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x10u) = f1;
    return;
}
