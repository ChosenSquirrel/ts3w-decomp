#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __cdecl sub_004E96B0(volatile unsigned a1) {
    unsigned x1 = *(const volatile unsigned*)(uintptr_t)0x11CB8C0u;
    unsigned x2 = a1;
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x1 + 0x10u);
    *(volatile unsigned*)((uintptr_t)x1 + 0x10u) = (unsigned)x2;
    return ((unsigned long long)(unsigned)x2 << 32) | (unsigned)x3;
}
