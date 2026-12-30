#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __thiscall sub_00ED5A00(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xCu);
    r_ecx = a1;
    double fp1 = *(const volatile double*)((uintptr_t)r_eax + ((uintptr_t)r_ecx * 8u));
    r_edx = a2;
    *(volatile double*)((uintptr_t)r_edx) = (double)(fp1);
    return ((unsigned long long)r_edx << 32) | r_eax;
}
