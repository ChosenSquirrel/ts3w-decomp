#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00C9B7C0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_edx = 1u;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x84u) += r_edx;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x84u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(r_eax) < (unsigned)(*(const unsigned*)(uintptr_t)0x118553Cu))) goto L_29;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x88u) += r_edx;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x84u) = 0u;
    L_29:
    return;
}
