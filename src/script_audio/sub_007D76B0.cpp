#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned long long __cdecl sub_007D76B0(volatile unsigned a1, volatile unsigned a2) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_eax = a1;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 0xCu);
    r_edx = a2;
    r_ecx = r_ecx >> (0x1Bu);
    r_ecx = r_ecx + (1u);
    *(volatile unsigned*)((uintptr_t)r_edx) = r_ecx;
    return ((unsigned long long)r_edx << 32) | r_eax;
}
