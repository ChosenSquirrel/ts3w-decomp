#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __thiscall sub_007E7CF0(char* a0) {
    unsigned x1 = *(const volatile unsigned*)(uintptr_t)0x11D8BF8u;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 0x3Cu);
    __asm__ volatile("" : "+d"(x2) : : "memory");
    unsigned x3 = (unsigned)(x1) + (0x38u);
    __asm__ volatile("" : "+a"(x3) : : "memory");
    *(volatile unsigned*)((uintptr_t)a0 + 0xACu) = (unsigned)x2;
    unsigned x4 = (unsigned)((uintptr_t)a0 + 0xA8u);
    __asm__ volatile("" : "+d"(x4) : : "memory");
    *(volatile unsigned*)((uintptr_t)x4) = (unsigned)x3;
    *(volatile unsigned*)((uintptr_t)x3 + 4u) = (unsigned)x4;
    unsigned x5 = *(const volatile unsigned*)((uintptr_t)a0 + 0xACu);
    __asm__ volatile("" : "+a"(x5) : : "memory");
    *(volatile unsigned*)((uintptr_t)x5) = (unsigned)x4;
    return ((unsigned long long)(unsigned)x4 << 32) | (unsigned)x5;
}
