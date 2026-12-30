#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_005240B0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (((int)(r_eax) <= (int)(r_edx))) goto L_E;
    *(volatile unsigned*)((uintptr_t)r_ecx) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_ecx + 8u) = r_eax;
    L_E:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xCu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (((int)(r_eax) <= (int)(r_edx))) goto L_1E;
    *(volatile unsigned*)((uintptr_t)r_ecx + 4u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0xCu) = r_eax;
    L_1E:
    return;
}
