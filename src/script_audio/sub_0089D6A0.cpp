#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_0089D6A0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    float f1 = *(const volatile float*)(uintptr_t)0x1031014u;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = 0;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0xCu) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x10u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x14u) = 0x1031114u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x18u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x1Cu) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x20u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x24u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x28u) = r_ecx;
    *(volatile float*)((uintptr_t)r_eax + 0x2Cu) = f1;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x30u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x34u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x38u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x3Cu) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x40u) = r_ecx;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x44u) = (unsigned char)r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax) = 0x1031228u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x48u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x4Cu) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x50u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x54u) = 0x10311FCu;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x58u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x5Cu) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x60u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x64u) = 0x10311D0u;
    return;
}
