#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_007FD610(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x30u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(r_eax) != (unsigned)(6u))) goto L_18;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x34u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_13;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x38u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_13:
    r_eax = 2u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    L_18:
    return r_eax;
}
