#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __thiscall sub_007991F0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 4u);
    r_edx = r_edx - (*(const unsigned*)((uintptr_t)r_ecx));
    r_eax = a1;
    r_edx = (unsigned)((int)r_edx >> (2u));
    *(volatile unsigned*)((uintptr_t)r_eax) = r_edx;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x14u);
    r_edx = r_edx - (*(const unsigned*)((uintptr_t)r_ecx + 0x10u));
    r_edx = (unsigned)((int)r_edx >> (4u));
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = r_edx;
    return ((unsigned long long)r_edx << 32) | r_eax;
}
