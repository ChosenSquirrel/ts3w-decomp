#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_009D9F00(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    float f1 = 0;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = 0;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile float*)((uintptr_t)r_eax + 0x5Cu) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0x60u) = f1;
    float f2 = *(const volatile float*)(uintptr_t)0x107A538u;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = 0x1051E48u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x44u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x48u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x4Cu) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x50u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x54u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x58u) = r_ecx;
    *(volatile float*)((uintptr_t)r_eax + 0x64u) = f2;
    *(volatile float*)((uintptr_t)r_eax + 0x68u) = f2;
    *(volatile float*)((uintptr_t)r_eax + 0x6Cu) = f2;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x70u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x74u) = r_ecx;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x78u) = (unsigned char)r_ecx;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0x79u) = (unsigned char)r_ecx;
    return;
}
