#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __cdecl sub_00F4BED0(volatile unsigned a1, volatile unsigned a2) {
    unsigned x1 = a2;
    unsigned x2 = a1;
    unsigned x3 = (unsigned)((uintptr_t)x1 + 0xCu);
    *(volatile unsigned*)((uintptr_t)x1 + 8u) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1) = (unsigned)x3;
    *(volatile unsigned*)((uintptr_t)x1 + 4u) = 0u;
    return ((unsigned long long)(unsigned)x3 << 32) | (unsigned)x1;
}
