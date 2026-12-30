#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_008491E0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x170u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((int)(r_eax) >= (int)(*(const unsigned*)((uintptr_t)r_ecx + 0x16Cu)))) goto L_2A;
    if (((int)(*(const unsigned*)((uintptr_t)r_ecx + 0x174u)) < (int)(r_eax))) goto L_2A;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x24Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(r_eax) != (unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x248u)))) goto L_2A;
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_2A:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
