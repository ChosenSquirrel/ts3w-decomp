#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __thiscall sub_009DE720(char* a0) {
    unsigned x1 = (unsigned)a0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 0xCu) = 0xF98974u;
    unsigned x2 = (unsigned)((uintptr_t)x1 + 0x14u);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 0x10u) = (unsigned)x2;
    unsigned x3 = (unsigned)((uintptr_t)x2 + 0x208u);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 8u) = (unsigned)x3;
    unsigned x4 = 0;
    __asm__ volatile("" : "+d"(x4) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 4u) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1) = (unsigned)x2;
    *(volatile unsigned short*)((uintptr_t)x2) = (unsigned short)x4;
    *(volatile unsigned*)((uintptr_t)x1 + 0x21Cu) = (unsigned)x4;
    *(volatile unsigned*)((uintptr_t)x1 + 0x220u) = (unsigned)x4;
    *(volatile unsigned*)((uintptr_t)x1 + 0x224u) = (unsigned)x4;
    *(volatile unsigned char*)((uintptr_t)x1 + 0x228u) = 1u;
    *(volatile unsigned*)((uintptr_t)x1 + 0x22Cu) = 0x64u;
    *(volatile unsigned char*)((uintptr_t)x1 + 0x230u) = (unsigned char)x4;
    *(volatile unsigned*)((uintptr_t)x1 + 0xCu) = 0x10523E8u;
    return ((unsigned long long)(unsigned)x4 << 32) | (unsigned)x1;
}
