#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_00405130(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x34u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((int)(r_eax) <= 0)) goto L_11;
    r_eax = r_eax + (-0x1);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x30u) += 1u;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x34u) = r_eax;
    L_11:
    return r_eax;
}
