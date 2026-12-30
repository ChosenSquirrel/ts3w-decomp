#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00A0E0B0(volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4, volatile unsigned a5) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    using F1 = unsigned (__cdecl*)(unsigned);
    r_eax = (*(F1*)(uintptr_t)0xF956E0u)(0x14u);
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_37;
    r_ecx = a1;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x68u);
    *(volatile unsigned*)((uintptr_t)r_eax) = r_edx;
    r_edx = a3;
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = r_edx;
    r_edx = a4;
    *(volatile unsigned*)((uintptr_t)r_eax + 0xCu) = r_edx;
    r_edx = a2;
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = r_edx;
    r_edx = a5;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x10u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x68u) = r_eax;
    L_37:
    return;
}
