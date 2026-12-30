#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_0079FD80(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    float f1 = *(const volatile float*)(uintptr_t)0xFAA210u;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 0xCu) = f1;
    float f2 = *(const volatile float*)(uintptr_t)0x107A538u;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 0x10u) = f2;
    float f3 = *(const volatile float*)(uintptr_t)0x1010960u;
    __asm__ volatile("" : "+x"(f3) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = 0u;
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = 0u;
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = 1u;
    *(volatile float*)((uintptr_t)r_eax + 0x14u) = f3;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x24u) = 0x1015AF4u;
    r_ecx = 0x11C7E54u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 0x18u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x1Cu) = r_ecx;
    r_edx = 0x11C7E56u;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 0x20u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x34u) = 0x1015AF4u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x28u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x2Cu) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x30u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x38u) = 0u;
    return;
}
