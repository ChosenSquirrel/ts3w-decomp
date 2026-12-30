#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __thiscall sub_004F36C0(char* a0) {
    unsigned x1 = (unsigned)a0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = (unsigned)((uintptr_t)x1 + 0x14u);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 0xCu) = 0xF98974u;
    *(volatile unsigned*)((uintptr_t)x1 + 0x10u) = (unsigned)x2;
    unsigned x3 = (unsigned)((uintptr_t)x2 + 0x100u);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 4u) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 8u) = (unsigned)x3;
    *(volatile unsigned char*)((uintptr_t)x2) = 0u;
    *(volatile unsigned*)((uintptr_t)x1 + 0xCu) = 0xFA15D8u;
    return ((unsigned long long)(unsigned)x3 << 32) | (unsigned)x1;
}
