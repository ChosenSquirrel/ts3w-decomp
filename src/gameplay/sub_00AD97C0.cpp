#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned char __thiscall sub_00AD97C0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = a1;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x28u) = r_eax;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x18u);
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x2Cu) = r_edx;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x10u);
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x30u) = r_edx;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x14u);
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x34u) = r_eax;
    r_eax = (unsigned)(unsigned char)(1u);
    return (unsigned char)r_eax;
}
