#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_00652BF0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    float f1 = 0;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = 0;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 0x20u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x24u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x28u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x30u) = 0xFED1E0u;
    r_ecx = (unsigned)((uintptr_t)r_eax + 0x1Cu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x20u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x24u) = r_edx;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x28u) = (unsigned char)r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x2Cu) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x50u) = r_edx;
    r_ecx = (unsigned)((uintptr_t)r_eax + 0x4Cu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 8u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0xCu) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x60u) = 0xFED1E0u;
    *(volatile unsigned*)((uintptr_t)r_ecx) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x50u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x54u) = r_edx;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x58u) = (unsigned char)r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x5Cu) = r_edx;
    *(volatile float*)((uintptr_t)r_eax + 0xA0u) = f1;
    return;
}
