#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_0083D960(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    float f1 = 0;
    __asm__ volatile("" : "+x"(f1), "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_eax + 0x10u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax) = r_ecx;
    r_edx = (unsigned)((uintptr_t)r_ecx + 0x80u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = r_edx;
    r_edx = 0;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned short*)((uintptr_t)r_ecx) = (unsigned short)r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x90u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x94u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x98u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x9Cu) = r_edx;
    *(volatile float*)((uintptr_t)r_eax + 0xA0u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0xA4u) = f1;
    *(volatile float*)((uintptr_t)r_eax + 0xA8u) = f1;
    *(volatile unsigned*)((uintptr_t)r_eax + 0xACu) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0xB0u) = r_edx;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0xB4u) = (unsigned char)r_edx;
    *(volatile unsigned char*)((uintptr_t)r_eax + 0xB5u) = 1u;
    return;
}
