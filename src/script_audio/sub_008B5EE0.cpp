#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __thiscall sub_008B5EE0(char* a0) {
    unsigned x1 = (unsigned)a0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1) = 0x103ACE0u;
    unsigned x2 = 0;
    __asm__ volatile("" : "+d"(x2) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 4u) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 0x14u) = 0xF98974u;
    unsigned x3 = (unsigned)((uintptr_t)x1 + 0x20u);
    __asm__ volatile("" : "+c"(x3) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 0x18u) = (unsigned)x3;
    *(volatile unsigned*)((uintptr_t)x1 + 0xCu) = (unsigned)x3;
    *(volatile unsigned*)((uintptr_t)x1 + 8u) = (unsigned)x3;
    *(volatile unsigned*)((uintptr_t)x1 + 0x14u) = 0xF99AC0u;
    unsigned x4 = (unsigned)(x3) + (0x1E0u);
    __asm__ volatile("" : "+c"(x4) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 0x10u) = (unsigned)x4;
    *(volatile unsigned*)((uintptr_t)x1 + 0x200u) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 0x204u) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 0x208u) = (unsigned)x2;
    unsigned x5 = *(const volatile unsigned*)((uintptr_t)x1 + 0xCu);
    __asm__ volatile("" : "+c"(x5) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 0x210u) = (unsigned)x5;
    *(volatile unsigned*)((uintptr_t)x1 + 0x214u) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 0x14u) = 0x103ACC8u;
    return ((unsigned long long)(unsigned)x2 << 32) | (unsigned)x1;
}
