#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __stdcall sub_006DEA40(volatile unsigned a1) {
    unsigned x1 = a1;
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 8u);
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x1 + 4u);
    *(volatile unsigned*)((uintptr_t)x2) = (unsigned)x3;
    *(volatile unsigned*)((uintptr_t)x3 + 4u) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 8u) = 0u;
    return ((unsigned long long)(unsigned)x3 << 32) | (unsigned)x1;
}
