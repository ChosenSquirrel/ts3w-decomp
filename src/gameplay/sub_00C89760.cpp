#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_00C89760(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    float f1 = 0;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = r_ecx;
    r_ecx = 0;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 0x10u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x14u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x24u) = f1;
    float f2 = *(const volatile float*)(uintptr_t)0x1010960u;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = 0x107AC3Cu;
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0xCu) = r_ecx;
    r_edx = 0x7FFFFFFFu;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 0x18u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x1Cu) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x20u) = 0xFFFFFFFFu;
    *(volatile float*)((uintptr_t)r_eax + 0x28u) = f2;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x2Cu) = 0x10u;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x30u) = (unsigned char)r_ecx;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x31u) = (unsigned char)r_ecx;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x32u) = (unsigned char)r_ecx;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x33u) = (unsigned char)r_ecx;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x34u) = (unsigned char)r_ecx;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x35u) = (unsigned char)r_ecx;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x36u) = (unsigned char)r_ecx;
    return;
}
