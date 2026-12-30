#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00C340B0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0xCu)) == (unsigned char)(0u))) goto L_D;
    *(volatile unsigned char*)((uintptr_t)r_ecx + 0xB2u) = 1u;
    L_D:
    return;
}
