#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_007EB250(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x270u);
    if (((r_eax) == 0)) goto L_14;
    r_ecx = a1;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x90u) = r_ecx;
    L_14:
    return;
}
