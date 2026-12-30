#include <stdint.h>
extern "C" unsigned __cdecl sub_007BA410(unsigned);

extern "C" __attribute__((minsize, no_stack_protector)) unsigned __thiscall sub_007BB280(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_edx = a1;
    if (((r_edx) == 0)) goto L_30;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x44u);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax);
    *(volatile unsigned*)((uintptr_t)r_edx) = r_ecx;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    *(volatile unsigned*)((uintptr_t)r_edx + 4u) = r_ecx;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 8u);
    *(volatile unsigned*)((uintptr_t)r_edx + 8u) = r_ecx;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 0xCu);
    *(volatile unsigned*)((uintptr_t)r_edx + 0xCu) = r_ecx;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x10u);
    *(volatile unsigned*)((uintptr_t)r_edx + 0x10u) = r_ecx;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x14u);
    *(volatile unsigned*)((uintptr_t)r_edx + 0x14u) = r_eax;
    return r_eax;
    L_30:
    r_eax = sub_007BA410(0x10166ECu);
    return r_eax;
}
