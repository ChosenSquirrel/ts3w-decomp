#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00580070(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    if ((((*(const unsigned char*)((uintptr_t)r_ecx + 0x24u)) & (1u)) != 0)) goto L_10;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x20u);
    r_ecx = a1;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x28u) = r_ecx;
    L_10:
    return;
}
