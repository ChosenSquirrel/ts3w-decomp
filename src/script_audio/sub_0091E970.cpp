#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_0091E970(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    float f1 = *(const volatile float*)(uintptr_t)0x107A538u;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = 0x107396Cu;
    r_ecx = 0;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = r_ecx;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x1Cu) = (unsigned char)r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x20u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x24u) = r_ecx;
    *(volatile float*)((uintptr_t)r_eax + 0x28u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x2Cu) = f1;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x30u) = r_ecx;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x34u) = (unsigned char)r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x38u) = r_ecx;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x3Cu) = (unsigned char)r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax) = 0x10418F4u;
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = 0x1041924u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x40u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x44u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x48u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x4Cu) = r_ecx;
    return;
}
