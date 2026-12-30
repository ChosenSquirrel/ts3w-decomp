#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00F17780(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_E;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xC4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    L_E:
    *(volatile unsigned*)((uintptr_t)r_ecx + 0xD0u) = r_eax;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x22Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_28;
    r_edx = a1;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x180u) = r_edx;
    L_28:
    return;
}
