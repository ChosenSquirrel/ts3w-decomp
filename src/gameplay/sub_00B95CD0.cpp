#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __stdcall sub_00B95CD0(volatile unsigned a1) {
    unsigned x1 = a1;
    unsigned x2 = *(const volatile unsigned*)(uintptr_t)0x11EC4D0u;
    unsigned x3 = *(const volatile unsigned*)(uintptr_t)0x11EC4D4u;
    *(volatile unsigned*)((uintptr_t)x1) = (unsigned)x2;
    unsigned x4 = *(const volatile unsigned*)(uintptr_t)0x11EC4D8u;
    *(volatile unsigned*)((uintptr_t)x1 + 4u) = (unsigned)x3;
    unsigned x5 = *(const volatile unsigned*)(uintptr_t)0x11EC4DCu;
    *(volatile unsigned*)((uintptr_t)x1 + 8u) = (unsigned)x4;
    *(volatile unsigned*)((uintptr_t)x1 + 0xCu) = (unsigned)x5;
    return ((unsigned long long)(unsigned)x5 << 32) | (unsigned)x1;
}
